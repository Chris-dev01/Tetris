#ifndef GAMEMODEL_H
#define GAMEMODEL_H

#include "Bag.h"
#include "Brick.h"
#include "Board.h"
#include "GameState.h"
#include "Level.h"
#include "Rotation.h"
#include <chrono>
#include "Observable.h"

/**
 * @brief The GameModel class represents the model where
 */
class GameModel : public Observable {

private:
    Bag bag;
    Brick  curBrick;
    Board  board;
    int score;
    GameState curState;
    Level  level;
    std::chrono::system_clock::time_point startTime;
    /**
     * @brief Calculates the score based on the number of lines removed, drop height, and brick level.
     * @param nbLines is the number of lines removed.
     * @param dropHeight is the height of the brick from where it dropped.
     * @param brickLevel is the current level.
     */
    void calculateScore(int nbLines, int dropHeight, int brickLevel);

public:
    GameModel();
    GameModel(int x,int y, Observer * controller);
    GameModel(int x,int y);
    void setSize(int width, int heigth);

    /**
     * @brief Drops the current brick until it reaches the bottom of the game board.
     */
    void drop();

    /**
     * @brief Rotates the current brick.
     * @param rotation Direction of brick rotation.
     */
    void rotateBrick(Rotation rotation);

    /**
     * @brief Moves the current brick down by one space.
     */
    void goDown();

    /**
     * @brief Moves the current brick left by one space.
     */
    void goLeft();

    /**
     * @brief Moves the current brick right by one space.
     */
    void goRight();

    /**
     * @brief Randomly fills the game board with bricks.
     */
    void fillBoard();

    /**
     * @brief Checks if the game is over.
     * @return True if the game is over, False otherwise.
     */
    bool isGameOver();
    void exit();
    const int  getScore() ;
    int getLevel() ;
    int getRemovedLineCounter();
    void incrementLevel();
    void setNewLevel(int newLevel);
    const std::vector<std::vector<TetrisShape> > & getBoard() ;
    const GameState & getState();
    const Brick  & getBrick();
    const Brick & getNextBrick();

};
#endif // GAMEMODEL_H
