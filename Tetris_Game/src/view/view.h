#ifndef VIEW_H
#define VIEW_H

#include <vector>
#include <string>
#include "../model/TetrisShape.h"
#include "../model/Brick.h"
#include "../model/GameState.h"

#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define ORANGE "\033[38;5;214m"
#define RESET   "\033[0m"

class View{

private :
    std::string getBrickcolor(TetrisShape shape);
    bool withColor;

public:
    View();
    void displayTitle();
    void displayWinner(GameState state);
    void displayScoreLevel(int score,int level,int fullLines);
    void displayBoard(const std::vector<std::vector<TetrisShape>>& board, Brick& curbrick) ;
    void displayCommandes();
    void displayNextBrick(TetrisShape nextShape);
    void displayLines();
    void isWithColor(bool b);
};

#endif // VIEW_H
