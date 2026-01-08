#include <iostream>
#include "./controller/controller.h"
#include "./controller/tetriscontroller.h"
#include "./view/view.h"
#include "./model/BrickFactory.h"
#include "./model/Brick.h"
#include "./model/GameModel.h"
#include <QApplication>
#include "./gui/mainwindow.h"

using namespace std;

int main(int argc, char *argv[]){
/*
    Controller controller;   // Console Game version
    controller.start();
*/
    QApplication application(argc , argv);

    TetrisController controller;
    controller.createAndShowMainWindow();

    return application.exec();

}
