#ifndef SETTINGSPOPUP_H
#define SETTINGSPOPUP_H

#include <QDialog>
#include "../model/GameModel.h"
#include "../controller/tetriscontroller.h"

namespace Ui {
class settingsPopUp;
}

class settingsPopUp : public QDialog
{
    Q_OBJECT

public:
    explicit settingsPopUp(QWidget *parent = nullptr, GameModel * model = nullptr, TetrisController * controller =nullptr);
    ~settingsPopUp();

private slots:
    void on_resume_clicked();

    void on_quitButton_clicked();

    void on_restartButton_clicked();

private:
    Ui::settingsPopUp *ui;
    GameModel &model;
    TetrisController &controller;
};

#endif // SETTINGSPOPUP_H

