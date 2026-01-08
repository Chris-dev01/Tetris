#ifndef CONTROLLER_H
#define CONTROLLER_H
#include "../model/GameModel.h"
#include "../model/Observer.h"
#include "../view/view.h"


class Controller :  public Observer
{

public:
    void start();

private:
    void play();
    void addModel(GameModel& model);
    void update() override;
    void setColorStyle(bool b);
    GameModel* model;
    void action();
    View view;

};

#endif // CONTROLLER_H
