#include "GameModel.h"
#include "GameState.h"
#include "Board.h"
#include "Position.h"
#include <chrono>
#include "Brick.h"
#include <iostream>
#include <stdexcept>

GameModel::GameModel() : score{0}, board{Board(20,10)}, curState{GameState::PLAYING}, startTime{std::chrono::system_clock::now()}
{
    this->curBrick = bag.getCurBrick();
}
GameModel::GameModel(int x,int y, Observer* controller): board{Board(x+1,y)}, score{0}, curState(GameState::PLAYING), startTime{std::chrono::system_clock::now()}
{
    this->registerObserver(controller);
    this->curBrick = bag.getCurBrick();
}

GameModel::GameModel(int x,int y): board{Board(x+1,y)}, score{0}, curState(GameState::PLAYING), startTime{std::chrono::system_clock::now()}
{
    this->curBrick = bag.getCurBrick();
}

int GameModel::getLevel() {
    return level.getLevel();
}

void GameModel::incrementLevel(){
    level.incrementLevel();
}

void GameModel::setNewLevel(int newLevel){
    level.setLevel(newLevel);
}

int GameModel::getRemovedLineCounter(){
    return level.getRemovedLineCounter();
}

const int GameModel::getScore() {
    return this->score;
}

void GameModel::drop(){
    Brick brick = curBrick;
    int initialHeight = brick.getCurPosition().x;
    while(true){                            // Keep moving the brick down until it collides
        brick.goDirection(Direction::DOWN);
        if (!board.checkCollision(brick)) {
            curBrick.goDirection(Direction::DOWN);
        } else {
            board.placeBrick(curBrick);
            int dropheight = curBrick.getCurPosition().x - initialHeight;
            int nbOfRemovedLines = board.RemoveFullLines(curBrick);         // this is practically the code of GoDown but in a while loop
            level.addCounterRemoveLine(nbOfRemovedLines);
            int currentLevel = getLevel();
            calculateScore(nbOfRemovedLines,dropheight, currentLevel);
            this->level.CalculLevel(nbOfRemovedLines);
            //curBrick->resetBrick();  old code
            curBrick = bag.getCurBrick();
            if (board.checkCollision(curBrick)) { // checks if the current brick of the next round can played
                curState = GameState::LOST;
            }
            this->notifyObservers();
            return;
        }
    }
}

void GameModel::rotateBrick(Rotation rotation){
    Brick brickCopy = curBrick;
    brickCopy.rotate(rotation);
    if (!board.checkCollision(brickCopy)){
        curBrick.rotate(rotation);
    }
    this->notifyObservers();
}

void GameModel::goDown(){
    Brick nextBrick = curBrick;
    nextBrick.goDirection(Direction::DOWN);         // Move the copied brick down
    if (!board.checkCollision(nextBrick)) {
        curBrick.goDirection(Direction::DOWN);
    } else {
        board.placeBrick(curBrick);                // If there is a collision, place the current brick on the board
        int nbOfRemovedLines = board.RemoveFullLines(curBrick);
        level.addCounterRemoveLine(nbOfRemovedLines);
        int currentLevel = getLevel();
        calculateScore(nbOfRemovedLines,0, currentLevel);
        this->level.CalculLevel(nbOfRemovedLines);
       // curBrick->resetBrick();             // reset brick because we will re-use it later on to play again
        curBrick = bag.getCurBrick();
        if (board.checkCollision(curBrick)) {
            curState = GameState::LOST;
        }
    }
    this->notifyObservers();
}

void GameModel::goLeft(){
    Brick nextBrick = curBrick;
    nextBrick.goDirection(Direction::LEFT); // check collision with copy
    if (!board.checkCollision(nextBrick)) {
        curBrick.goDirection(Direction::LEFT);
    }
    this->notifyObservers();
}

void GameModel::goRight(){
    Brick nextBrick = curBrick;
    nextBrick.goDirection(Direction::RIGHT); // check collision with copy
    if (!board.checkCollision(nextBrick)) {
        curBrick.goDirection(Direction::RIGHT);
    }
    this->notifyObservers();
}

void GameModel::fillBoard(){
    board.randomFillBoard();
}

bool GameModel::isGameOver(){
    if (board.checkCollision(curBrick)) {
        curState = GameState::LOST;
        return true;
    }
    if (score >= 100000 || level.getRemovedLineCounter() >= 100) {
        curState = GameState::WON;
        return true;
    }

    auto now = std::chrono::system_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::minutes>(now - startTime);
    if (duration >= std::chrono::minutes(100)) {
        curState = GameState::WON;
        return true;
    }

    return false;
}

void GameModel::exit(){
    curState = GameState::LOST;
    notifyObservers();
}

const GameState & GameModel::getState(){
    return this->curState;
}

void GameModel::calculateScore(int nbLines, int dropHeight, int brickLevel){
    int curScore = 0;

    switch(nbLines){
    case 0:
        curScore = 40;
        break;
    case 1:
        curScore = 40;
        break;
    case 2:
        curScore = 100;
        break;
    case 3:
        curScore = 300;
        break;
    case 4:
        curScore = 1200;
        break;
    default:
        throw std::invalid_argument("curScore  null");
    }
    curScore = (curScore * nbLines + dropHeight) * brickLevel;
    this->score += curScore;
}

const std::vector<std::vector<TetrisShape> >& GameModel::getBoard(){
    return this->board.getBoard();

}

const Brick& GameModel::getBrick(){
    return curBrick;
}

const Brick & GameModel::getNextBrick(){
    const Brick& brick = bag.getNextCurBrick();
    return brick;
}
void GameModel::setSize(int height, int width){
    this->board.resize(height,width);
}

