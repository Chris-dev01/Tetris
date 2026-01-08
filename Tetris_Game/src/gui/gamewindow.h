#ifndef GAMEWINDOW_H
#define GAMEWINDOW_H

#include <QMainWindow>
#include <QtWidgets/qgraphicsscene.h>
#include "../model/GameModel.h"
#include "../model/TetrisShape.h"
#include "../model/Brick.h"
#include "../controller/tetriscontroller.h"
#include "../model/Observer.h"
#include <vector>

namespace Ui {
class gameWindow;
}

class gameWindow : public QMainWindow , public Observer
{
    Q_OBJECT

public:
    explicit gameWindow(QWidget *parent = nullptr , GameModel * model = nullptr , bool preFilled = false, int level = 0 , TetrisController * controller =nullptr);

    ~gameWindow();
    void displayBoard(const std::vector<std::vector<TetrisShape>>& board, const Brick& curbrick);
    void displayBoard();
    void update() override;
    void initialize( GameModel & model);

private slots:
    void on_settingsButton_clicked();

private:
    QMap<TetrisShape, QPixmap> blockImages;
    void keyPressEvent(QKeyEvent *) override;
    void initializeBoard(const std::vector<std::vector<TetrisShape>>& board, const Brick& curbrick);

    Ui::gameWindow *ui;
    QGraphicsScene * _scene;
    TetrisController * controller;
    QString nextBrickPic(TetrisShape shape);
    QPixmap getBlockImage(TetrisShape shape);
    int blockSize;
};

#endif // GAMEWINDOW_H
