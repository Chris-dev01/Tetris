#include "view.h"
#include <vector>
#include <iostream>
#include "../model/Brick.h"
#include "../model/GameState.h"
#include <iomanip>

using namespace std ;

View::View(): withColor(true){

}

void View::displayTitle(){
    cout << "**********************************************"<<endl;
    cout << "**                                          **"<<endl;
    cout << "**                  Welcome                 **" <<endl;
    cout << "**                Tetris Game               **"<<endl;
    cout << "**                                          **"<<endl;
    cout << "**********************************************"<<endl;
    cout << endl;
}


void View::displayWinner(GameState state){
    if(state == GameState::WON){
        cout << "*********************************************"<<endl;
        cout << "**                                         **"<<endl;
        cout << "**   Congratulations! You won the game !   **" <<endl;
        cout << "**                                         **"<<endl;
        cout << "*********************************************"<<endl;
        cout << endl;
    }
    else{
        cout << "*********************************************"<<endl;
        cout << "**                                         **"<<endl;
        cout << "**           Game over! You lost.          **" <<endl;
        cout << "**                                         **"<<endl;
        cout << "*********************************************"<<endl;
        cout << endl;
    }
}

void View::displayScoreLevel(int score, int level, int fullLines) {
    const std::string boardHorizontal = "_____________________";
    const std::string emptyLine = "                    ";

    cout << boardHorizontal << endl;
    cout << emptyLine << endl;
    cout << "    Level: " << std::setw(7) << level << endl;
    cout << "    Full Lines: " << std::setw(2) << fullLines  << endl;
    cout << "    Score: " << std::setw(7) << score << endl;
    cout << emptyLine << endl;
    cout <<  boardHorizontal << endl;
    cout << endl;
}

void View::displayBoard( const std::vector<std::vector<TetrisShape> >& board, Brick& curbrick) {
    int boardSize = board[1].size();
    std::string boardHorizontal;

    if(this->withColor == true){
        boardSize *= 2;
        boardHorizontal = std::string(boardSize, '_') + "\n";
    }else{
        boardSize *= 3;
        boardHorizontal = std::string(boardSize, '___') + "\n";
    }
    const std::string boardVertical = "|";

    const std::vector<Position> &allPos = curbrick.getPositions();
    bool place;
    for (int i = 0; i < board.size(); i++) {
        std::cout << boardVertical;
        for (int j = 0; j < board[i].size(); j++) {
            place = false;
            for (auto& pos : allPos) {
                if (i == (pos + curbrick.getCurPosition()).x && j == (pos + curbrick.getCurPosition()).y) {
                    std::cout << getBrickcolor(curbrick.getColor());
                    place = true;
                    break;
                }
            }
            if (!place) {
                std::cout << getBrickcolor(board[i][j]);
            }
            if (j == board[i].size() - 1) {
                std::cout << boardVertical << "\n";
            }
        }
    }
    std::cout << boardHorizontal;
}


void View::displayCommandes(){
    cout << " HELP "<<endl;
    cout<< " Q : Left" <<endl;
    cout<< " D : Right" <<endl;
    cout<< " S : Down" <<endl;
    cout<< " Z : Drop" <<endl;
    cout<< " A : Rotate Left" <<endl;
    cout<< " E : Rotate Right" <<endl;
    cout<< " P : Quit Game" <<endl;
}

void View::displayNextBrick(TetrisShape nextShape){
    std::cout<<"\n\n\n\n\n";
    std::cout<<"______________________\n";
    std::cout<<"       NEXT BRICK     \n\n";
    std::cout<< nextShape;
    std::cout<<endl;
    std::cout<<"______________________\n";
}


string View::getBrickcolor(TetrisShape shape){
    if(this->withColor == true){
            std::string&& block = "[]";
            switch (shape){
            case TetrisShape::NO_SHAPE:
            return "  ";
            break;
            case TetrisShape::I_SHAPE:
            return CYAN+block+RESET;
            break;
            case TetrisShape::J_SHAPE:
            return BLUE+block+RESET;
            break;
            case TetrisShape::L_SHAPE:
            return ORANGE + block + RESET;
            break;
            case TetrisShape::SQUARE_SHAPE:
            return YELLOW + block + RESET;
            break;
            case TetrisShape::S_SHAPE:
            return GREEN + block + RESET;
            break;
            case TetrisShape::Z_SHAPE:
            return RED + block+ RESET;
            break;
            case TetrisShape::T_SHAPE:
            return MAGENTA + block + RESET;
            break;
            }
    }else{
            switch (shape){
            case TetrisShape::NO_SHAPE:
            return "   ";
            break;
            case TetrisShape::I_SHAPE:
            return "[I]";
            break;
            case TetrisShape::J_SHAPE:
            return "[J]";
            break;
            case TetrisShape::L_SHAPE:
            return "[L]";
            break;
            case TetrisShape::SQUARE_SHAPE:
            return "[O]";
            break;
            case TetrisShape::S_SHAPE:
            return "[S]";
            break;
            case TetrisShape::Z_SHAPE:
            return "[Z]";
            break;
            case TetrisShape::T_SHAPE:
            return "[T]";
            break;
            }
    }

    return "";
}

void View::isWithColor(bool b){
    this->withColor = b;
}
