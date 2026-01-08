#include "Board.h"
#include <stdexcept>
#include <vector>
#include <cstdlib>
#include <ctime>

Board::Board(){}
Board::Board(int row, int col){
   // board.resize(row, std::vector<TetrisShape>(col, TetrisShape::NO_SHAPE));
}

void Board::resize(int row , int col){
    board.resize(row, std::vector<TetrisShape>(col, TetrisShape::NO_SHAPE));
}

void Board::placeBrick(Brick &brick){
    const std::vector<Position>& brickPositions = brick.getPositions();
    for (const Position& pos : brickPositions) {
        Position deltapos = brick.getCurPosition() + pos;       // Calculate the absolute position of the brick on the board
        board[deltapos.x][deltapos.y] = brick.getColor();
    }
}

bool Board::checkCollision(Brick &brick){
    const std::vector<Position>&   brickPositions = brick.getPositions();

    for (const Position& pos : brickPositions) {
        Position deltapos = brick.getCurPosition() + pos;

        // Check if the brick is out of the board's boundaries
        if (deltapos.x < 0 || deltapos.x >= board.size() || deltapos.y < 0 || deltapos.y >= board[1].size()) {
            return true;
        }

        // Check if the position on the board is already occupied by another brick
        if (board[deltapos.x][deltapos.y] != TetrisShape::NO_SHAPE) {
            return true;
        }
    }
    return false;
}

int Board::RemoveFullLines(Brick& curBrick){
    int linesRemoved = 0;

    const std::vector<Position> & brickPositions = curBrick.getPositions();

    for (const Position& pos : brickPositions) {            // Iterate over each position of the brick
        Position deltapos = curBrick.getCurPosition() + pos;
        bool isLineFull = true;

        for (int y = 0; y < board[deltapos.x].size(); y++) {        // Check each cell in the line
            if (board[deltapos.x][y] == TetrisShape::NO_SHAPE) {
                isLineFull = false;
                break;
            }
        }

        if (isLineFull) {
            linesRemoved++;
            board.erase(board.begin() + deltapos.x);
            // Add a new empty line at the top of the board
            board.insert(board.begin(), std::vector<TetrisShape>(board[0].size(), TetrisShape::NO_SHAPE));
        }
    }
    return linesRemoved;    // Return the number of lines removed
}

void Board::randomFillBoard(){
    int lineCount = 0;   // count every filled piece at each line , this way if the count is equal to the size-1 of the line  we dont fill the last piece.
    std::srand(std::time(nullptr)); // bases rand on current time
    // goes trough each piece of the board and has a 50% chance to fill the brick each time
    for (int x = board.size()-1 ; x> (board.size()/2) ; --x) {
        for (int y = 0; y < board[1].size(); ++y) {
            double probabilityOfFilling = static_cast<double>(rand()) / RAND_MAX ; // creates à random number that goes from 0.1 to 1
            if(probabilityOfFilling > 0.5 && lineCount <board[1].size()-1 ){      //  this number becomes the probablity that on piece of the  board gets filled
                board[x][y] = TetrisShape::J_SHAPE;
                lineCount++;
            }
        }
        lineCount =0;

    }
}

const std::vector<std::vector<TetrisShape>> &Board::getBoard(){
    return this->board;
}






