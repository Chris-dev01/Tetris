#ifndef TETRISSHAPE_H
#define TETRISSHAPE_H
#include <iostream>

/**
 * @brief The TetrisShape enum, is an enumeration of all the differents shape of the game
 */
enum class TetrisShape {
    SQUARE_SHAPE,
    I_SHAPE,
    Z_SHAPE,
    S_SHAPE,
    L_SHAPE,
    J_SHAPE,
    T_SHAPE,
    NO_SHAPE

};

inline std::ostream& operator<<(std::ostream& os, const TetrisShape& shape) {
    switch (shape) {
    case TetrisShape::SQUARE_SHAPE:
        os << "   [][] \n   [][]";
        break;
    case TetrisShape::I_SHAPE:
        os <<  "   [][][][]";
        break;
    case TetrisShape::Z_SHAPE:
        os << "   [][]\n     [][]";
        break;
    case TetrisShape::S_SHAPE:
        os << "     [][]  \n   [][]";
        break;
    case TetrisShape::L_SHAPE:
        os << "   [][][]\n   []";
        break;
    case TetrisShape::J_SHAPE:
        os <<"   [][][]\n       []";
        break;
    case TetrisShape::T_SHAPE:
        os << "   [][][]\n     []";
        break;
    case TetrisShape::NO_SHAPE:
        os << "No Shape";
        break;
    }
    return os;
}

#endif // TETRISSHAPE_H
