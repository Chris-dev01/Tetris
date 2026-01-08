#ifndef BRICKFACTORY_H
#define BRICKFACTORY_H

#include "TetrisShape.h"
#include "Brick.h"


/**
 * @class BrickFactory
 * @brief The BrickFactory class is responsible for creating and initializing different types of Tetris bricks.
 *
 * It follows the Singleton design pattern to ensure there is only one instance of the BrickFactory class.
 * The class initializes all the different Tetris brick shapes.
 * Each shape is represented by a vector of vectors of Positions, where each inner vector represents a rotation of the shape.
 */
class BrickFactory
{
private:
    static BrickFactory * instance; /**< The single instance of the BrickFactory class. */
    Brick brickI;  // each brick is initialized with its default constructor and is filled later with the initializeBricks functions
    Brick brickJ;
    Brick brickZ;
    Brick brickS;
    Brick brickSquare;
    Brick brickL;
    Brick brickT;

    /**
     * @brief Private constructor for the BrickFactory class, following the Singleton pattern.
     */
    BrickFactory();
    BrickFactory(const BrickFactory &other); /**< Private copy constructor to prevent copy instantiation. */
    void initializeBricks();
    void initializeBrickI();
    void initializeBrickJ();
    void initializeBrickZ();
    void initializeBrickS();
    void initializeBrickSquare();
    void initializeBrickL();
    void initializeBrickT();

public:
    /**
     * @brief Gets the instance of the BrickFactory class.
     * @return The instance of the BrickFactory class.
     */
    static BrickFactory &getInstance();

    /**
     * @brief Gets the Tetris brick corresponding to the specified shape.
     * @param shape The TetrisShape enum value representing the shape of the brick.
     * @return A reference to the Tetris brick corresponding to the specified shape.
     * @throws std::invalid_argument if the specified shape is not recognized.
     */
    Brick& getBrickByShape(TetrisShape shape);
};

#endif // BRICKFACTORY_H
