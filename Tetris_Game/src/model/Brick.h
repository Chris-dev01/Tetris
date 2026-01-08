#ifndef BRICK_H
#define BRICK_H

#include <vector>
#include <utility>
#include "TetrisShape.h"
#include "Position.h"
#include "Direction.h"
#include "Rotation.h"
#include <string>


/**
 * @class Brick
 * @brief Represents a brick in the Tetris game.
 *
 * A brick is a basic element of Tetris. It has a shape, color, and position on the game board.
 */
class Brick {

private:
    std::vector<std::vector<Position> > shape; /**< vector of vectors of Positions, where each inner vector represents a rotation of the shape. */
    Position position; /**< The position of the central piece of brick. */
    TetrisShape color;

public:

    Brick(TetrisShape tetrisShape,std::vector<std::vector<Position> > &shape);
    Brick();

    int indexRotation; /**< The index of the current rotation of the brick in shape. */

    /**
     * @brief Resets the brick to its default position and rotation.
     */
    void resetBrick();

    /**
     * @brief Rotates the brick by changing  indexRotation.
     * @param rotation The rotation direction (ClockWise or CounterClockWise).
     */
    void rotate(Rotation rotation);

    /**
     * @brief Moves the brick in a specified direction.
     * @param direction The direction in which the brick should move.
     */
    void goDirection(Direction direction);

    /**
     * @brief Gets the current position of the central piece  of the brick.
     * @return The current position of the brick.
     */
    Position getCurPosition() const;

    /**
     * @brief Gets all the current rotation's brick pieces positions relative to the central piece of the brick
     * @return A vector of positions representing the brick's current rotation.
     */
    const std::vector<Position>& getPositions() const;


    TetrisShape  getColor() const;


    bool operator==(const Brick& other) const;
};

#endif // BRICK_H
