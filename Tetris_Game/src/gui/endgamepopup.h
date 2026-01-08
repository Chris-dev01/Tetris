#ifndef ENDGAMEPOPUP_H
#define ENDGAMEPOPUP_H

#include <QDialog>
#include "../model/GameState.h"
#include "../model/GameModel.h"
#include "../controller/tetriscontroller.h"

namespace Ui {
class EndGamePopup;
}

class EndGamePopup : public QDialog
{
    Q_OBJECT

public:
    explicit EndGamePopup(QWidget *parent = nullptr);
    void on_endGameLabel_display(GameState gameState);
    ~EndGamePopup();

private slots:

    void on_quitButton_clicked();

private:
    Ui::EndGamePopup *ui;
};

#endif // ENDGAMEPOPUP_H
