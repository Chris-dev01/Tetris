#include "tetriscontroller.h"
#include <iostream>
#include <QKeyEvent>
#include "../gui/gamewindow.h"
#include "../model/GameModel.h"
#include "../gui/endgamepopup.h"

TetrisController::TetrisController(QObject *parent) : QObject(parent)
{
    gameTimer = new QTimer(this);
}

TetrisController::~TetrisController()
{
    delete gameTimer;
}

void TetrisController::createAndShowMainWindow() {
    mainWindow = new MainWindow();
    mainWindow->addController(this);
    mainWindow->show();
}

void TetrisController::initializeGame()
{
    connect(gameTimer,&QTimer::timeout,this,&TetrisController::moveDown);
    startGame();
}

void TetrisController::startGame()
{
    int initialInterval = 1000;
    gameTimer->start(initialInterval);
}

void TetrisController::moveDown()
{
    if(this->model != nullptr){
        down();
        if(isGameOver()){
            gameTimer->stop();
            return;
        }
        int currentLevel = this->model->getLevel();
        int levelDurations[] = {60, 53, 49, 45, 41, 37, 33, 28, 23, 18,
                                13, 8 ,9 ,8 ,7,6 ,5 ,4 ,3 ,2};
        if(currentLevel > 20){
            gameTimer->setInterval(2/60 *1000);

        }
        gameTimer->setInterval((static_cast<float>(levelDurations[currentLevel -1])/60) *1000);
    }
}

void TetrisController::pauseGame()
{
    gameTimer->stop();
    isPaused = true;
}

void TetrisController::resumeGame()
{
    gameTimer->start();
    isPaused = false;
}

void TetrisController::down(){
    this->model->goDown();
}

void TetrisController::prefill(){
    this->model->fillBoard();
}

void TetrisController::setLevel(int level){
    model->setNewLevel(level);
}

void TetrisController::addmodel(GameModel * model){
    this->model = model;
}

void TetrisController::handleKeyPress(int key)
{
    switch (key) {
    case Qt::Key_Left:
        model->goLeft();
        break;
    case Qt::Key_Right:
        model->goRight();
        break;
    case Qt::Key_Down:
        model->goDown();
        break;
    case Qt::Key_Space:
        model->drop();
        break;
    case Qt::Key_X:
        model->rotateBrick(Rotation::CounterClockWise);
        break;
    case Qt::Key_Up:
        model->rotateBrick(Rotation::ClockWise);
        break;
    default:
        break;
    }
}

bool TetrisController::isGameOver()
{
    if(model->isGameOver()){
        endGamePopup = new EndGamePopup();
        endGamePopup->on_endGameLabel_display(model->getState());
        endGamePopup->show();
        return true;
    }
    return false;
}

GameModel& TetrisController::getModel(){
    return *this->model;
}
