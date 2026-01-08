#ifndef BAG_H
#define BAG_H

#include <stack>
#include "Brick.h"


/**
 * @class Bag
 * @brief Represents a bag containing Tetris bricks.
 *
 * The Bag class holds a collection of Tetris bricks and provides methods to access them.
 */
class Bag
{
private:
    std::vector<Brick> bricks; /**< The collection of Tetris bricks in the bag. */
    int index; /**< The index of the current brick in the bag. */
    Brick * nextCurrentBrick; /**< Pointer to the next brick in the bag. */

    /**
     * @brief Fills the Bag class with bricks corresponding to each TetrisShape enum value.
     */
    void fillBricks();

    /**
     * @brief Shuffles the bricks randomly in the bag.
     */
    void shuffleBag();

    /**
     * @brief Moves the index of the bag to the next brick in the bag's sequence.
     * If the end of the sequence is reached, shuffles the bag.
     */
    void nextBrick();

public:
    /**
     * @brief Default constructor for the Bag class.
     * Initializes the bag by filling it with bricks and shuffling them.
     */
    Bag();

    bool isEmpty();

    /**
     * @brief Gets the current brick from the bag and moves the index to the next brick.
     * @return A pointer to the current brick.
     */
    Brick  getCurBrick();

    /**
     * @brief Gets the next brick in the bag without changing the current index.
     * @return A pointer to the next brick.
     */
    const Brick& getNextCurBrick();
};

#endif // BAG_H
