#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "gamewindow.h"
#include "../model/GameModel.h"
#include <QPalette>
#include <QBrush>

MainWindow::MainWindow(QWidget *parent):
    QMainWindow(parent),
    ui(new Ui::MainWindow),
    _scene(this),
    level(model.getLevel()),
    preFilled(true)
{
    this->setFixedSize(800, 600);
    ui->setupUi(this);
    QPixmap bkgnd("ressources/background.jpg");
    bkgnd = bkgnd.scaled(ui->myGraphicsView->size(), Qt::IgnoreAspectRatio);
    QPalette palette;
    palette.setBrush(QPalette::Base, bkgnd);
    ui->myGraphicsView->setPalette(palette);

    ui->levelEdit->setText(QString::number(level));

    connect(ui->playButton, SIGNAL(clicked()), this, SLOT(openGameWindow()));


    const QString style = "font-weight: bold;"
                          "border: 1px light black;"
                          "border-width: 4px; "
                          "font-size: 16px; ";

    ui->preFilledLabel->setAlignment(Qt::AlignCenter);
    ui->levelLabel->setAlignment(Qt::AlignCenter);
    ui->levelEdit->setAlignment(Qt::AlignCenter);
    ui->boardSizeLabel->setAlignment(Qt::AlignCenter);

    ui->preFilledLabel->setStyleSheet(style);
    ui->levelLabel->setStyleSheet(style);
    ui->levelEdit->setStyleSheet(style);
    ui->boardSizeLabel->setStyleSheet(style);

    ui->preFilledButton->setStyleSheet("QPushButton { background-image: url(ressources/on.png); }");

    ui->widthSpinBox->setMinimum(4);
    ui->widthSpinBox->setMaximum(20);

    ui->heigthSpinBox->setMinimum(4);
    ui->heigthSpinBox->setMaximum(20);

    ui->widthSpinBox->setValue(10);
    ui->heigthSpinBox->setValue(20);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_levelDecrementButton_clicked()
{
    if(level > 1){
        level--;
        ui->levelEdit->setText(QString::number(level));
    }
}

void MainWindow::addController(TetrisController * controller){
    this->controller = controller;
}


void MainWindow::on_levelIncrementButton_clicked()
{
    if(level < 20){
        level++;
        ui->levelEdit->setText(QString::number(level));
    }
}

void MainWindow::openGameWindow()
{
    this->close();
    this->model.setSize(height,width);

    gameWindow *window = new gameWindow(this,&this->model,preFilled, level,controller);
    window->show();
}

void MainWindow::on_preFilledButton_clicked()
{
    if (preFilled)
    {
        ui->preFilledButton->setStyleSheet("QPushButton { background-image: url(ressources/off.png); }");
        preFilled = false;
    }
    else
    {
        ui->preFilledButton->setStyleSheet("QPushButton { background-image: url(ressources/on.png); }");
        preFilled = true;
    }
}


void MainWindow::on_widthSpinBox_valueChanged(int uiWidth)
{
    this->width = uiWidth;
}


void MainWindow::on_heigthSpinBox_valueChanged(int uiHeight)
{
    this->height = uiHeight;
}

