#include "Brick.h"
#include <stdexcept>
#include <iostream>

Brick ::Brick():color(TetrisShape::NO_SHAPE),  indexRotation(0), position(1, 4){
}

Brick::Brick(TetrisShape tetrisShape, std::vector<std::vector<Position> >& shape) : color(tetrisShape), shape(shape), indexRotation(0), position(1, 4) {

}
void Brick::resetBrick(){
    indexRotation  = 0;
    position.x = 1;    // (1,4) is the default position
    position.y = 4;

}
void Brick::rotate(Rotation rotation){
    if(rotation== Rotation::ClockWise){

        this->indexRotation++;
    }else{
        this->indexRotation--;

    }

    if(indexRotation < 0){
        this->indexRotation = shape.size()-1;

    }else if(shape.size() <= indexRotation){
        this->indexRotation =0;
    }
}

 Position Brick::getCurPosition() const {
    return position;
}

const std::vector<Position>& Brick::getPositions() const{
    return this->shape.at(this->indexRotation);
}
void Brick::goDirection(Direction direction) {
    switch (direction) {
    case Direction::RIGHT:
        position.y += 1;      // position.y is the horizontal position
        break;

    case Direction::LEFT:
        position.y -= 1;
        break;

    case Direction::DOWN:
        position.x += 1;
        break;
    default:
        throw std::invalid_argument("Direction Error !");
    }
}

TetrisShape  Brick::getColor() const{
    return color;
}

 bool Brick::operator==(const Brick& other) const{
    return color == other.color;
 }













