#include "gamewindow.h"
#include "ui_gamewindow.h"
#include "settingspopup.h"
#include <QBrush>
#include <QDebug>
#include <QGraphicsRectItem>
#include "../model/GameModel.h"
#include "../controller/tetriscontroller.h"
#include <QPixmap>
#include <iostream>

gameWindow::gameWindow(QWidget *parent,GameModel * model, bool preFilled, int level,TetrisController * controller)
    : QMainWindow(parent),
    ui(new Ui::gameWindow),
    controller(controller)

{
    this->setFixedSize(800, 600);
    ui->setupUi(this);
    _scene = new QGraphicsScene(this);
    ui->boardsection->setScene(_scene);
    ui->boardsection->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);

    model->registerObserver(this);
    controller->addmodel(model);
    if(preFilled){
        controller->prefill();
    }
    controller->setLevel(level);
    controller->startGame();
    initialize(controller->getModel());

    controller->initializeGame();
    setFocus(); // focus to allow directional keys
}

void gameWindow::initialize(GameModel& model){
    blockImages[TetrisShape::I_SHAPE] = QPixmap("ressources/I_Brick.png");
    blockImages[TetrisShape::J_SHAPE] = QPixmap("ressources/J_Brick.png");
    blockImages[TetrisShape::S_SHAPE] = QPixmap("ressources/S_Brick.png");
    blockImages[TetrisShape::Z_SHAPE] = QPixmap("ressources/Z_Brick.png");
    blockImages[TetrisShape::SQUARE_SHAPE] = QPixmap("ressources/Square_Brick.png");
    blockImages[TetrisShape::L_SHAPE] = QPixmap("ressources/L_Brick.png");
    blockImages[TetrisShape::T_SHAPE] = QPixmap("ressources/T_Brick.png");
    blockImages[TetrisShape::NO_SHAPE] = QPixmap("ressources/EMPTY_Brick3");

    initializeBoard(model.getBoard(),model.getBrick());

    ui->levelEdit->setText(QString::number(model.getLevel()));
    ui->linesCounterEdit->setText(QString::number(model.getRemovedLineCounter()));
    ui->scoreEdit->setText(QString::number(model.getScore()));

    const QString style = "color: white; "
                          "font-weight: bold;"
                          "background-color: rgb(0, 162, 231); "
                          "border: 1px light black;"
                          "border-radius: 10px;"
                          "border-width: 4px; "
                          "font-size: 14px; ";

    ui->levelEdit->setAlignment(Qt::AlignCenter);
    ui->linesCounterEdit->setAlignment(Qt::AlignCenter);
    ui->scoreEdit->setAlignment(Qt::AlignCenter);

    ui->levelLabel->setAlignment(Qt::AlignCenter);
    ui->linesCounterLabel->setAlignment(Qt::AlignCenter);
    ui->scoreLabel->setAlignment(Qt::AlignCenter);

    ui->nextBrickLabel->setAlignment(Qt::AlignCenter);

    ui->levelLabel->setStyleSheet(style);
    ui->linesCounterLabel->setStyleSheet(style);
    ui->scoreLabel->setStyleSheet(style);
    ui->nextBrickLabel->setStyleSheet(style);

    QString nextBrick = nextBrickPic(model.getNextBrick().getColor());
    QPixmap pic("ressources/"+ nextBrick + ".png");
    ui->nextBrickPic->setPixmap(pic.scaled(100,100,Qt::KeepAspectRatio));
    ui->nextBrickPic->setAlignment(Qt::AlignCenter);

    ui->settingsButton->setStyleSheet("QPushButton { "
                                      "background-image: url(ressources/settingsIcon.png); "
                                      "background-repeat: no-repeat; "
                                      "background-position: center; "
                                      "width: 70px; "
                                      "height: 70px; }");
}

gameWindow::~gameWindow()
{
    delete ui;
}

void gameWindow::initializeBoard(const std::vector<std::vector<TetrisShape>>& board, const Brick& curbrick) {
    _scene->clear(); // clears the previous scene
    ui->boardsection->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    const int numRows = board.size();
    const int numCols = board[0].size();
    //
    blockSize = qMin(ui->boardsection->width() / numCols, ui->boardsection->height() / numRows) * 0.95; // Adjust the scaling factor as needed

    // adds the grid lines
    QPen gridPen(Qt::gray); // grid color
    gridPen.setStyle(Qt::DotLine); // dotted line style
    for (int i = 0; i <= numRows; ++i) {
        _scene->addLine(0, i * blockSize, numCols * blockSize, i * blockSize, gridPen);
    }
    for (int j = 0; j <= numCols; ++j) {
        _scene->addLine(j * blockSize, 0, j * blockSize, numRows * blockSize, gridPen);
    }

    // show board
    for (int i = 0; i < numRows; ++i) {
        for (int j = 0; j < numCols; ++j) {
            TetrisShape shape = board[i][j];
            // Create a graphic element even for empty blocks
            QGraphicsRectItem* rect = new QGraphicsRectItem(j * blockSize, i * blockSize, blockSize, blockSize);
            QPixmap blockImage = getBlockImage(shape);
            rect->setBrush(blockImage.scaled(blockSize, blockSize));
            _scene->addItem(rect); // Add the rectangle to the scene
        }
    }

    //show current brick
    for (auto& pos : curbrick.getPositions()) {
        int yPos = curbrick.getCurPosition().y + pos.y;
        int xPos = curbrick.getCurPosition().x + pos.x;

        if (xPos >= 0 && xPos < numRows && yPos >= 0 && yPos < numCols) {
            //  calculate the real position of the currentbrick
            qreal sceneX = yPos * blockSize;
            qreal sceneY = xPos * blockSize;

            // select RecItem based on position
            QGraphicsItem* item = _scene->itemAt(sceneX, sceneY, QTransform());
            QGraphicsRectItem* rectItem = qgraphicsitem_cast<QGraphicsRectItem*>(item);
            if (rectItem) {
                // add the adequate brick image to the cell
                QPixmap blockImage = getBlockImage(curbrick.getColor());
                rectItem->setBrush(blockImage.scaled(blockSize, blockSize));
            }
        }
    }

}
void gameWindow::displayBoard(const std::vector<std::vector<TetrisShape>>& board, const Brick& curbrick) {
    if (!_scene) {
        return;
    }

    const int numRows = board.size();
    const int numCols = board[0].size();

    //goes through every cell in in the board
    for (int i = 0; i < numRows; ++i) {
        for (int j = 0; j < numCols; ++j) {
            TetrisShape shape = board[i][j];
            //calculate the real position of the cell on the board
            qreal sceneX = j * blockSize;
            qreal sceneY = i * blockSize;

            //select RectItem at the calculated position on the board
            QGraphicsItem* item = _scene->itemAt(sceneX, sceneY, QTransform());
            QGraphicsRectItem* rectItem = qgraphicsitem_cast<QGraphicsRectItem*>(item);
            if (rectItem) {
                // add the adequate brick image to the cell
                QPixmap blockImage = getBlockImage(shape);
                rectItem->setBrush(blockImage.scaled(blockSize, blockSize));
            }
        }
    }

    //show current brick
    for (auto& pos : curbrick.getPositions()) {
        int yPos = curbrick.getCurPosition().y + pos.y;
        int xPos = curbrick.getCurPosition().x + pos.x;

        if (xPos >= 0 && xPos < numRows && yPos >= 0 && yPos < numCols) {
            // Calculate the coordinates of the rectangle representing the current brick
            qreal sceneX = yPos * blockSize;
            qreal sceneY = xPos * blockSize;

            // Search for the item at this position in the scene
            QGraphicsItem* item = _scene->itemAt(sceneX, sceneY, QTransform());
            QGraphicsRectItem* rectItem = qgraphicsitem_cast<QGraphicsRectItem*>(item);
            if (rectItem) {
                // Update the color of the current brick with its image
                QPixmap blockImage = getBlockImage(curbrick.getColor());
                rectItem->setBrush(blockImage.scaled(blockSize, blockSize));
            }
        }
    }
}

void gameWindow::on_settingsButton_clicked()
{
    controller->pauseGame();
    settingsPopUp settingsPopUp(this, &(this->controller->getModel()), this->controller);
    settingsPopUp.exec();
}

QString gameWindow::nextBrickPic(TetrisShape shape){
    switch(shape){
    case TetrisShape::I_SHAPE:
        return "I_Block";
    case TetrisShape::J_SHAPE:
        return "J_Block";
    case TetrisShape::S_SHAPE:
        return "S_Block";
    case TetrisShape::Z_SHAPE:
        return "Z_Block";
    case TetrisShape::SQUARE_SHAPE:
        return "Square_Block";
    case TetrisShape::L_SHAPE:
        return "L_Block";
    case TetrisShape::T_SHAPE:
        return "T_Block";
    default:
        return "Empty_Brick";
    }
}

QPixmap gameWindow::getBlockImage(TetrisShape shape) {
    switch(shape) {
    case TetrisShape::I_SHAPE:
        return blockImages[TetrisShape::I_SHAPE];
    case TetrisShape::J_SHAPE:
        return blockImages[TetrisShape::J_SHAPE];
    case TetrisShape::S_SHAPE:
        return blockImages[TetrisShape::S_SHAPE];
    case TetrisShape::Z_SHAPE:
        return blockImages[TetrisShape::Z_SHAPE];
    case TetrisShape::SQUARE_SHAPE:
        return blockImages.value(TetrisShape::SQUARE_SHAPE);
    case TetrisShape::L_SHAPE:
        return blockImages.value(TetrisShape::L_SHAPE);
    case TetrisShape::T_SHAPE:
        return blockImages.value(TetrisShape::T_SHAPE);
    case TetrisShape::NO_SHAPE:
        return blockImages.value(TetrisShape::NO_SHAPE);
    default:
        return QPixmap();
    }
}

void gameWindow::keyPressEvent(QKeyEvent *event){
    controller->handleKeyPress(event->key());
}

void gameWindow::update(){
    GameModel & model = controller->getModel();
    const std::vector<std::vector<TetrisShape>>& board  = controller->getModel().getBoard();
    const Brick& curbrick =controller->getModel().getBrick();
    displayBoard(board,curbrick);
    ui->levelEdit->setText(QString::number(model.getLevel()));
    ui->linesCounterEdit->setText(QString::number(model.getRemovedLineCounter()));
    ui->scoreEdit->setText(QString::number(model.getScore()));
    QString nextBrick = nextBrickPic(model.getNextBrick().getColor());
    QPixmap pic("ressources/"+ nextBrick + ".png");
    ui->nextBrickPic->setPixmap(pic.scaled(100,100,Qt::KeepAspectRatio));
    ui->nextBrickPic->setAlignment(Qt::AlignCenter);
}


