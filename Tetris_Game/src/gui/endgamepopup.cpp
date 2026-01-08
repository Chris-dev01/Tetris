#include "endgamepopup.h"
#include "ui_endgamepopup.h"
#include "../model/GameState.h"

EndGamePopup::EndGamePopup(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::EndGamePopup)
{
    ui->setupUi(this);
}

EndGamePopup::~EndGamePopup()
{
    delete ui;
}

void EndGamePopup::on_endGameLabel_display(GameState gameState)
{
    if(gameState == GameState::WON){
        ui->endGameLabel->setStyleSheet("QLabel { color : green; Font-size: 20px; Font-weight: bold; }");
        ui->endGameLabel->setText("Congratulations! You won the game ! ");
    }else{
        ui->endGameLabel->setStyleSheet("QLabel { color : red; Font-size: 20px; Font-weight: bold;}");
        ui->endGameLabel->setText("Game over! You lost.");
    }

    ui->endGameLabel->setAlignment(Qt::AlignCenter);
}

void EndGamePopup::on_quitButton_clicked()
{
    QWidget *gameWindow = this->parentWidget();
    if (gameWindow != nullptr) {
        gameWindow->close();
    }
    this->close();
}


