#include "Bag.h"
#include <algorithm>
#include <random>
#include "BrickFactory.h"
#include <chrono>

Bag::Bag(){
    fillBricks();
    shuffleBag();
    this->index = 0;
    nextCurrentBrick = &bricks.at(index);
}

bool Bag::isEmpty(){
    return bricks.empty();
}
void Bag::fillBricks(){
     BrickFactory& factory = BrickFactory::getInstance();
    //TetrishShape::SQUARE_SHAPE has a value of 0
    for(int i = static_cast<int>(TetrisShape::SQUARE_SHAPE) ; i < static_cast<int>(TetrisShape::NO_SHAPE);i++){
        Brick &curBrick = factory.getBrickByShape(static_cast<TetrisShape>(i));
        bricks.push_back(curBrick);
    }
}

// Return the current brick by using the index of the class and moves the index to next brick.
Brick  Bag::getCurBrick(){
    Brick * cur = &bricks.at(index);
    nextBrick();    // call to function that moves the index of the curBrick
    this->nextCurrentBrick = &bricks.at(index);
    return *cur;
}

void Bag::shuffleBag(){
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();   // seed based on current time
    std::default_random_engine random(seed);
    std::shuffle(std::begin(bricks),std::end(bricks),random); //shuffles the bricks container
}

void Bag::nextBrick(){
    if (index < bricks.size()-1){
        this->index = index+1;

    }
    else{
        shuffleBag();
        this->index = 0;
    }
}

const Brick& Bag::getNextCurBrick(){
    const Brick& brick = *this->nextCurrentBrick;
    return brick;
}


