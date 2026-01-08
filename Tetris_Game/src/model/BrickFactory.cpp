#include "BrickFactory.h"
#include "Position.h"
#include "TetrisShape.h"
#include <stdexcept>
#include <vector>


BrickFactory *BrickFactory::instance = nullptr; // Initialize static member

BrickFactory::BrickFactory() {

    initializeBricks();
}
// return the only instance of this class
BrickFactory & BrickFactory::getInstance() {
    if (instance == nullptr)
    {
        instance = new BrickFactory();
    }
    return *instance;
}

void BrickFactory::initializeBricks() {
    initializeBrickI();
    initializeBrickJ();
    initializeBrickZ();
    initializeBrickS();
    initializeBrickSquare();
    initializeBrickL();
    initializeBrickT();
}

void BrickFactory::initializeBrickI() {
    std::vector<std::vector<Position> > rotation;
    std::vector<Position> shape;
    std::vector<Position> shape2;

    // Rotation 1
    shape2.push_back(Position(-2, 0));
    shape2.push_back(Position(-1, 0));
    shape2.push_back(Position(0, 0));
    shape2.push_back(Position(1, 0));

    // Rotation 2
    shape.push_back(Position(0, 0));
    shape.push_back(Position(0, -1));
    shape.push_back(Position(0, 1));
    shape.push_back(Position(0, 2));

    rotation.push_back(shape);
    rotation.push_back(shape2);

    brickI = Brick(TetrisShape::I_SHAPE, rotation);
}

void BrickFactory::initializeBrickJ() {
    std::vector<std::vector<Position> > rotation;
    std::vector<Position> shape;
    std::vector<Position> shape2;
    std::vector<Position> shape3;
    std::vector<Position> shape4;

    // Rotation 1
    shape.push_back(Position(0, -1));
    shape.push_back(Position(0, 0));
    shape.push_back(Position(0, 1));
    shape.push_back(Position(1, 1));

    // Rotation 2
    shape2.push_back(Position(-1, 0));
    shape2.push_back(Position(0, 0));
    shape2.push_back(Position(1, 0));
    shape2.push_back(Position(1, -1));

    // Rotation 3
    shape3.push_back(Position(-1, -1));
    shape3.push_back(Position(0, -1));
    shape3.push_back(Position(0, 0));
    shape3.push_back(Position(0, 1));

    // Rotation 4
    shape4.push_back(Position(-1, 0));
    shape4.push_back(Position(-1, 1));
    shape4.push_back(Position(0, 0));
    shape4.push_back(Position(1, 0));

    rotation.push_back(shape);
    rotation.push_back(shape2);
    rotation.push_back(shape3);
    rotation.push_back(shape4);

    brickJ = Brick(TetrisShape::J_SHAPE, rotation);
}

void BrickFactory::initializeBrickZ() {
    std::vector<std::vector<Position> > rotation;
    std::vector<Position> shape;
    std::vector<Position> shape2;

    // Rotation 1
    shape.push_back(Position(0, -1));
    shape.push_back(Position(0, 0));
    shape.push_back(Position(1, 0));
    shape.push_back(Position(1, 1));

    // Rotation 2
    shape2.push_back(Position(-1, 0));
    shape2.push_back(Position(0, 0));
    shape2.push_back(Position(0, -1));
    shape2.push_back(Position(1, -1));

    rotation.push_back(shape);
    rotation.push_back(shape2);

    brickZ = Brick(TetrisShape::Z_SHAPE, rotation);
}

void BrickFactory::initializeBrickS() {
    std::vector<std::vector<Position> > rotation;
    std::vector<Position> shape;
    std::vector<Position> shape2;

    // Rotation 1
    shape.push_back(Position(0, 0));
    shape.push_back(Position(0, 1));
    shape.push_back(Position(1, -1));
    shape.push_back(Position(1, 0));

    shape2.push_back(Position(0, 0));
    shape2.push_back(Position(-1, 0));
    shape2.push_back(Position(0, 1));
    shape2.push_back(Position(1, 1));

    rotation.push_back(shape);
    rotation.push_back(shape2);

    brickS = Brick(TetrisShape::S_SHAPE, rotation);
}

void BrickFactory::initializeBrickSquare() {
    std::vector<std::vector<Position> > rotation;
    std::vector<Position> shape;

    // Rotation 1
    shape.push_back(Position(0, 0));
    shape.push_back(Position(0, 1));
    shape.push_back(Position(1, 0));
    shape.push_back(Position(1, 1));

    rotation.push_back(shape);

    brickSquare = Brick(TetrisShape::SQUARE_SHAPE, rotation);
}

void BrickFactory::initializeBrickL() {
    std::vector<std::vector<Position> > rotation;
    std::vector<Position> shape;
    std::vector<Position> shape2;
    std::vector<Position> shape3;
    std::vector<Position> shape4;

    // Rotation 1
    shape.push_back(Position(0, -1));
    shape.push_back(Position(0, 0));
    shape.push_back(Position(0, 1));
    shape.push_back(Position(1, -1));

    // Rotation 2
    shape2.push_back(Position(-1, -1));
    shape2.push_back(Position(-1, 0));
    shape2.push_back(Position(0, 0));
    shape2.push_back(Position(1, 0));

    // Rotation 3
    shape3.push_back(Position(-1, 1));
    shape3.push_back(Position(0, 1));
    shape3.push_back(Position(0, 0));
    shape3.push_back(Position(0, -1));

    // Rotation 4
    shape4.push_back(Position(-1, 0));
    shape4.push_back(Position(0, 0));
    shape4.push_back(Position(1, 0));
    shape4.push_back(Position(1, 1));

    rotation.push_back(shape);
    rotation.push_back(shape2);
    rotation.push_back(shape3);
    rotation.push_back(shape4);

    brickL = Brick(TetrisShape::L_SHAPE, rotation);
}

void BrickFactory::initializeBrickT() {
    std::vector<std::vector<Position> > rotation;
    std::vector<Position> shape;
    std::vector<Position> shape2;
    std::vector<Position> shape3;
    std::vector<Position> shape4;

    // Rotation 1
    shape.push_back(Position(0, -1));
    shape.push_back(Position(0, 0));
    shape.push_back(Position(0, 1));
    shape.push_back(Position(1, 0));

    // Rotation 2 =3
    shape2.push_back(Position(0, 0));
    shape2.push_back(Position(-1, 0));
    shape2.push_back(Position(0, 1));
    shape2.push_back(Position(1, 0));

    // Rotation 3
    shape3.push_back(Position(0, 0));
    shape3.push_back(Position(0, 1));
    shape3.push_back(Position(0, -1));
    shape3.push_back(Position(-1, 0));

    // Rotation 4
    shape4.push_back(Position(0, 0));
    shape4.push_back(Position(-1, 0));
    shape4.push_back(Position(0, -1));
    shape4.push_back(Position(1, 0));

    rotation.push_back(shape);
    rotation.push_back(shape4);
    rotation.push_back(shape3);
    rotation.push_back(shape2);





    brickT = Brick(TetrisShape::T_SHAPE, rotation);
}

Brick& BrickFactory::getBrickByShape(TetrisShape shape) {
    switch (shape) {
    case TetrisShape::I_SHAPE:
        return brickI;
    case TetrisShape::J_SHAPE:
        return brickJ;
    case TetrisShape::Z_SHAPE:
        return brickZ;
    case TetrisShape::S_SHAPE:
        return brickS;
    case TetrisShape::SQUARE_SHAPE:
        return brickSquare;
    case TetrisShape::L_SHAPE:
        return brickL;
    case TetrisShape::T_SHAPE:
        return brickT;
    default:
        throw std::invalid_argument("Not a tetrisShape");
    }
}
