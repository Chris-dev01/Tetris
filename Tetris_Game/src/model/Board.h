#ifndef BOARD_H
#define BOARD_H

#include "TetrisShape.h"
#include "Brick.h"
#include <vector>

/**
 * @brief The Board class represents the board of the game
 */
class Board
{
private:
    std::vector<std::vector<TetrisShape>> board;

public:
    Board();
    Board(int row, int col);
    void resize(int row , int col);

    /**
     * @brief Places a brick on the board.
     * @param brick is the brick to be placed.
     */
    void placeBrick(Brick &brick);

    /**
     * @brief Checks for a collision between a brick and the board.
     * @param brick is the brick to check.
     * @return true if there is a collision, false otherwise.
     */
    bool checkCollision(Brick& brick);

    /**
     * @brief Removes full lines from the board.
     * @param curBrick is the current brick.
     * @return The number of lines removed.
     */
    int RemoveFullLines(Brick& curBrick);

    /**
     * @brief Randomly fills the board.
     */
    void randomFillBoard();

    /**
     * @brief Gets the board.
     * @return The board.
     */
    const std::vector<std::vector<TetrisShape>> &  getBoard();
};

#endif // BOARD_H
