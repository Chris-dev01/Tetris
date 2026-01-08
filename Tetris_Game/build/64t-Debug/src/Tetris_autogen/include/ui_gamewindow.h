/********************************************************************************
** Form generated from reading UI file 'gamewindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GAMEWINDOW_H
#define UI_GAMEWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_gameWindow
{
public:
    QWidget *centralwidget;
    QGraphicsView *myGraphicsView;
    QLabel *scoreLabel;
    QLabel *levelLabel;
    QLabel *linesCounterLabel;
    QLabel *nextBrickLabel;
    QLabel *scoreEdit;
    QLabel *linesCounterEdit;
    QLabel *levelEdit;
    QLabel *nextBrickPic;
    QPushButton *settingsButton;
    QWidget *widget;
    QWidget *widget_2;
    QGraphicsView *boardsection;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *gameWindow)
    {
        if (gameWindow->objectName().isEmpty())
            gameWindow->setObjectName("gameWindow");
        gameWindow->resize(800, 600);
        centralwidget = new QWidget(gameWindow);
        centralwidget->setObjectName("centralwidget");
        myGraphicsView = new QGraphicsView(centralwidget);
        myGraphicsView->setObjectName("myGraphicsView");
        myGraphicsView->setGeometry(QRect(0, -20, 800, 600));
        myGraphicsView->setStyleSheet(QString::fromUtf8(""));
        scoreLabel = new QLabel(centralwidget);
        scoreLabel->setObjectName("scoreLabel");
        scoreLabel->setGeometry(QRect(40, 80, 151, 31));
        scoreLabel->setStyleSheet(QString::fromUtf8(""));
        levelLabel = new QLabel(centralwidget);
        levelLabel->setObjectName("levelLabel");
        levelLabel->setGeometry(QRect(40, 320, 151, 31));
        linesCounterLabel = new QLabel(centralwidget);
        linesCounterLabel->setObjectName("linesCounterLabel");
        linesCounterLabel->setGeometry(QRect(40, 200, 151, 31));
        nextBrickLabel = new QLabel(centralwidget);
        nextBrickLabel->setObjectName("nextBrickLabel");
        nextBrickLabel->setGeometry(QRect(620, 80, 141, 31));
        scoreEdit = new QLabel(centralwidget);
        scoreEdit->setObjectName("scoreEdit");
        scoreEdit->setGeometry(QRect(40, 129, 151, 31));
        scoreEdit->setStyleSheet(QString::fromUtf8(".QLabel{\n"
"	border: 1px solid black;\n"
"	 border-radius: 10px;\n"
"}"));
        linesCounterEdit = new QLabel(centralwidget);
        linesCounterEdit->setObjectName("linesCounterEdit");
        linesCounterEdit->setGeometry(QRect(40, 250, 151, 31));
        linesCounterEdit->setStyleSheet(QString::fromUtf8(".QLabel{\n"
"	border: 1px solid black;\n"
"	 border-radius: 10px;\n"
"}"));
        levelEdit = new QLabel(centralwidget);
        levelEdit->setObjectName("levelEdit");
        levelEdit->setGeometry(QRect(40, 370, 151, 31));
        levelEdit->setStyleSheet(QString::fromUtf8(".QLabel{\n"
"	border: 1px solid black;\n"
"	 border-radius: 10px;\n"
"}"));
        nextBrickPic = new QLabel(centralwidget);
        nextBrickPic->setObjectName("nextBrickPic");
        nextBrickPic->setGeometry(QRect(630, 120, 120, 120));
        nextBrickPic->setStyleSheet(QString::fromUtf8(".QLabel{\n"
"	border: 2px solid black;\n"
"	 border-radius: 10px;\n"
"	padding: 5px;\n"
"}"));
        settingsButton = new QPushButton(centralwidget);
        settingsButton->setObjectName("settingsButton");
        settingsButton->setGeometry(QRect(680, 410, 70, 70));
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(30, 70, 171, 351));
        widget->setStyleSheet(QString::fromUtf8("QWidget{	border: 1px solid black;\n"
"	 border-radius: 10px;\n"
"	padding: 5px;\n"
"}"));
        widget_2 = new QWidget(centralwidget);
        widget_2->setObjectName("widget_2");
        widget_2->setGeometry(QRect(610, 70, 161, 191));
        widget_2->setStyleSheet(QString::fromUtf8("QWidget{	border: 1px solid black;\n"
"	 border-radius: 10px;\n"
"	padding: 5px;\n"
"}"));
        boardsection = new QGraphicsView(centralwidget);
        boardsection->setObjectName("boardsection");
        boardsection->setGeometry(QRect(210, 10, 391, 521));
        gameWindow->setCentralWidget(centralwidget);
        myGraphicsView->raise();
        settingsButton->raise();
        scoreLabel->raise();
        scoreEdit->raise();
        linesCounterLabel->raise();
        linesCounterEdit->raise();
        levelLabel->raise();
        levelEdit->raise();
        nextBrickPic->raise();
        nextBrickLabel->raise();
        widget->raise();
        widget_2->raise();
        boardsection->raise();
        menubar = new QMenuBar(gameWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 24));
        gameWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(gameWindow);
        statusbar->setObjectName("statusbar");
        gameWindow->setStatusBar(statusbar);

        retranslateUi(gameWindow);

        QMetaObject::connectSlotsByName(gameWindow);
    } // setupUi

    void retranslateUi(QMainWindow *gameWindow)
    {
        gameWindow->setWindowTitle(QCoreApplication::translate("gameWindow", "MainWindow", nullptr));
        scoreLabel->setText(QCoreApplication::translate("gameWindow", "Score", nullptr));
        levelLabel->setText(QCoreApplication::translate("gameWindow", "Level", nullptr));
        linesCounterLabel->setText(QCoreApplication::translate("gameWindow", "Lines Removed", nullptr));
        nextBrickLabel->setText(QCoreApplication::translate("gameWindow", "Next Brick", nullptr));
        scoreEdit->setText(QString());
        linesCounterEdit->setText(QString());
        levelEdit->setText(QString());
        nextBrickPic->setText(QString());
        settingsButton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class gameWindow: public Ui_gameWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GAMEWINDOW_H
