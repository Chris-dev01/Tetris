#include "Level.h"
#include <iostream>

Level::Level(): level{1}, removedLineCounter{0},curRemovedLineCounter(0){

}

void Level::addCounterRemoveLine(int nb){
   this->removedLineCounter  +=nb;
}


int Level::getLevel() {
    return this->level;
}

void Level::setLevel(int newLevel) {
    this->level = newLevel;
}

int Level::getTimer(){
    return timer;
}

void Level::CalculLevel(int nbLine){
    curRemovedLineCounter += nbLine;

    if(curRemovedLineCounter >= 10){
        incrementLevel();
        curRemovedLineCounter -= 10;
    }
}

void Level::incrementLevel(){
    this->level += 1;
}

int Level::getRemovedLineCounter(){
    return removedLineCounter;
}

