#include "settingspopup.h"
#include "ui_settingspopup.h"
#include "mainwindow.h"
#include "../model/GameModel.h"
#include "../controller/tetriscontroller.h"

settingsPopUp::settingsPopUp(QWidget *parent, GameModel * model, TetrisController * controller)
    : QDialog(parent),
    ui(new Ui::settingsPopUp),
    model(*model),
    controller(*controller)
{
    ui->setupUi(this);
}

settingsPopUp::~settingsPopUp()
{
    delete ui;
}

void settingsPopUp::on_resume_clicked()
{
    controller.resumeGame();
    this->close();
}

void settingsPopUp::on_restartButton_clicked()
{
    QWidget *gameWindow = this->parentWidget();
    if (gameWindow != nullptr) {
        gameWindow->close();
    }
    this->close();

    controller.createAndShowMainWindow();
}

void settingsPopUp::on_quitButton_clicked()
{
    QWidget *gameWindow = this->parentWidget();
    if (gameWindow != nullptr) {
        gameWindow->close();
    }
    this->close();
}


