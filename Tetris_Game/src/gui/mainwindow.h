#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QtWidgets/qgraphicsscene.h>
#include "../model/GameModel.h"

class TetrisController;

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void addController(TetrisController * controller);

private slots:
    void on_levelDecrementButton_clicked();

    void on_levelIncrementButton_clicked();

    void openGameWindow();

    void on_preFilledButton_clicked();

    void on_widthSpinBox_valueChanged(int arg1);

    void on_heigthSpinBox_valueChanged(int arg1);

private:
    Ui::MainWindow *ui;
    TetrisController * controller;
    QGraphicsScene _scene;
    GameModel model;
    int level;
    bool preFilled;
    int width;
    int height;

};

#endif // MAINWINDOW_H
