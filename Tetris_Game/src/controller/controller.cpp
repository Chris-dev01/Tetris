/*#include "controller.h"
#include "../model/GameModel.h"
#include "../view/view.h"
#include <iostream>
#include <sstream>

using namespace std;


void Controller::action(){
    bool validInput = false;
    while( !validInput){
        string inputstr = " ";
        getline(cin,inputstr);
         char input = inputstr[0];
        if(inputstr.size() ==1){
             switch (input) {
             case 'd':
                 validInput = true;
                 model->goRight();
                 break;
             case 'q':
                 validInput = true;
                 model->goLeft();
                 break;
             case 'a':
                 validInput = true;
                 model->rotateBrick(Rotation::CounterClockWise);
                 break;
             case 'e':
                 validInput = true;
                 model->rotateBrick(Rotation::ClockWise);
                 break;
             case 's':
                 validInput = true;
                 model->goDown();
                 break;
             case 'z':
                 validInput = true;
                 model->drop();
                 break;
             case 'p':
                 validInput = true;
                 model->exit();
                 break;
             default:
                 break;
             }
         }

        if(!validInput){
            std::cout<<"unknown command"<<std::endl;
        }
   }
}
void Controller::start(){
    view.displayTitle();
    cout << "Do you want to play with a specific height and length ? Press (y/n) " << endl;
    string inputstr = " ";
    getline(cin,inputstr);
    while(inputstr.compare("y") != 0 && inputstr.compare("n") != 0) {
        std::cout << "Invalid input. Please enter 'y' or 'n' :" << std::endl;
        getline(cin, inputstr);
    }
    char input = inputstr[0];
    bool correctInput = false;
    int num1 = 20;
    int num2 = 10;
    if(input == 'y'){
        std::cout<<"enter height and length"<<std::endl;
        while(!correctInput){
            std::string input ="";
            std::getline(std::cin, input);
            std::istringstream iss(input);
            if ((iss >> num1 >> num2 && iss.peek() == EOF)) {
                correctInput = true;
            }else{
                std::cout << "Invalid input. Please enter a height and length :" << std::endl;
            }
        }
    }
    std::cout<<"play with colors ?  (y/n) (only if your terminal supports color Ansi Escape codes)"<<std::endl;
    std::cout<<"                          for reference -> "<<"\033[38;5;214m"<<"[]"<<"\033[0m"<<" ( if this doesnt appear colored press n)"<<std::endl;
    string inputColor = "";
    correctInput = false;
    while (!correctInput) {
        std::getline(std::cin, inputColor);
        if (inputColor.length() == 1 && (inputColor.at(0) == 'y' || inputColor.at(0) == 'n')) { // Check if input is valid
           correctInput = true; // Input is valid, exit the loop
        } else {
            std::cout << "Invalid input. Please enter 'y' or 'n' :" << std::endl;
        }
    }
    if(inputColor.at(0) == 'y') {
       setColorStyle(true);
    } else {
       setColorStyle(false);
    }

    GameModel model(num1,num2, this);
    addModel(model);

    std::cout << "do you wish to start the game with a partially filled board ? (y/n) ";

    inputColor = "";
    correctInput = false;
    while (!correctInput) {
       std::getline(std::cin, inputColor);
       if (inputColor.length() == 1 && (inputColor.at(0) == 'y' || inputColor.at(0) == 'n')) { // Check if input is valid
            correctInput = true; // Input is valid, exit the loop
       } else {
            std::cout << "Invalid input. Please enter 'y' or 'n' :" << std::endl;
       }
    }
    if(inputColor.at(0) == 'y') {
       this->model->fillBoard();
    }
    play();
}

void Controller::play(){
    view.displayCommandes();
    view.displayNextBrick(model->getNextBrick().getColor());
    view.displayScoreLevel(model->getScore(),model->getLevel(),model->getRemovedLineCounter());
    view.displayBoard(model->getBoard(),model->getBrick());
    while(model->getState()==GameState::PLAYING){
        cout<<"\n \n \n \n";
       action();
    }
}

void Controller::addModel(GameModel& model){
    this->model = &model;
}

void Controller::setColorStyle(bool b){
    view.isWithColor(b);
}

void Controller::update(){
    model->isGameOver();
    if(model->getState() == GameState::PLAYING){
        view.displayNextBrick(model->getNextBrick().getColor());


        view.displayScoreLevel(model->getScore(),model->getLevel(),model->getRemovedLineCounter());
        view.displayBoard(model->getBoard(),model->getBrick());
    }
    else{
        view.displayScoreLevel(model->getScore(),model->getLevel(),model->getRemovedLineCounter());
        view.displayWinner(model->getState());
    }
 }
*/
