#ifndef TETRISCONTROLLER_H
#define TETRISCONTROLLER_H

#include <QObject>
#include <QTimer>
#include <QKeyEvent>
#include "../model/GameModel.h"
#include "../gui/mainwindow.h"
#include "../gui/endgamepopup.h"

class EndGamePopup;

class TetrisController : public QObject//, public Observer
{
    Q_OBJECT

public:
    explicit TetrisController(QObject *parent = nullptr);
    ~TetrisController();
    void addmodel(GameModel * model);
    void initializeGame();
    GameModel & getModel();
    void handleKeyPress(int key);
    void prefill();
    void setLevel(int level);
    void createAndShowMainWindow();
    void timeKiller();

public slots:
    void startGame();
    void pauseGame();
    void resumeGame();
    void down();
    void moveDown();

private:
    QTimer *gameTimer;
    GameModel *model;
    MainWindow *mainWindow;
    EndGamePopup *endGamePopup;
    bool isPaused;
    int currentScore;
    void keyPressEvent(QKeyEvent *event);
    const GameModel& getmodel();
    bool isGameOver();
    int interval;


};

#endif // CONTROLLER_H
