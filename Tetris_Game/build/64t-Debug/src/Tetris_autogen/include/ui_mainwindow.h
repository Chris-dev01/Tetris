/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *playButton;
    QLabel *levelLabel;
    QPushButton *levelDecrementButton;
    QPushButton *levelIncrementButton;
    QPushButton *preFilledButton;
    QLabel *preFilledLabel;
    QLabel *levelEdit;
    QWidget *widget;
    QLabel *boardSizeLabel;
    QLabel *widthLabel;
    QLabel *heightLabel;
    QSpinBox *widthSpinBox;
    QSpinBox *heigthSpinBox;
    QGraphicsView *myGraphicsView;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setEnabled(true);
        playButton = new QPushButton(centralwidget);
        playButton->setObjectName("playButton");
        playButton->setGeometry(QRect(340, 380, 121, 51));
        levelLabel = new QLabel(centralwidget);
        levelLabel->setObjectName("levelLabel");
        levelLabel->setGeometry(QRect(300, 220, 51, 41));
        levelDecrementButton = new QPushButton(centralwidget);
        levelDecrementButton->setObjectName("levelDecrementButton");
        levelDecrementButton->setGeometry(QRect(460, 220, 41, 41));
        levelIncrementButton = new QPushButton(centralwidget);
        levelIncrementButton->setObjectName("levelIncrementButton");
        levelIncrementButton->setGeometry(QRect(410, 220, 41, 41));
        preFilledButton = new QPushButton(centralwidget);
        preFilledButton->setObjectName("preFilledButton");
        preFilledButton->setGeometry(QRect(420, 270, 71, 35));
        preFilledLabel = new QLabel(centralwidget);
        preFilledLabel->setObjectName("preFilledLabel");
        preFilledLabel->setGeometry(QRect(300, 270, 111, 31));
        levelEdit = new QLabel(centralwidget);
        levelEdit->setObjectName("levelEdit");
        levelEdit->setGeometry(QRect(360, 220, 41, 41));
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(280, 210, 241, 231));
        widget->setStyleSheet(QString::fromUtf8("QWidget{	border: 1px solid black;\n"
"	 border-radius: 10px;\n"
"	padding: 5px;\n"
"}"));
        boardSizeLabel = new QLabel(centralwidget);
        boardSizeLabel->setObjectName("boardSizeLabel");
        boardSizeLabel->setGeometry(QRect(300, 320, 81, 31));
        widthLabel = new QLabel(centralwidget);
        widthLabel->setObjectName("widthLabel");
        widthLabel->setGeometry(QRect(400, 310, 58, 16));
        heightLabel = new QLabel(centralwidget);
        heightLabel->setObjectName("heightLabel");
        heightLabel->setGeometry(QRect(400, 340, 58, 16));
        widthSpinBox = new QSpinBox(centralwidget);
        widthSpinBox->setObjectName("widthSpinBox");
        widthSpinBox->setGeometry(QRect(460, 310, 51, 21));
        heigthSpinBox = new QSpinBox(centralwidget);
        heigthSpinBox->setObjectName("heigthSpinBox");
        heigthSpinBox->setGeometry(QRect(460, 340, 51, 21));
        myGraphicsView = new QGraphicsView(centralwidget);
        myGraphicsView->setObjectName("myGraphicsView");
        myGraphicsView->setGeometry(QRect(0, -20, 800, 600));
        MainWindow->setCentralWidget(centralwidget);
        myGraphicsView->raise();
        widget->raise();
        playButton->raise();
        levelLabel->raise();
        levelDecrementButton->raise();
        levelIncrementButton->raise();
        preFilledButton->raise();
        preFilledLabel->raise();
        levelEdit->raise();
        boardSizeLabel->raise();
        widthLabel->raise();
        heightLabel->raise();
        widthSpinBox->raise();
        heigthSpinBox->raise();
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 24));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        playButton->setText(QCoreApplication::translate("MainWindow", "Start Game", nullptr));
        levelLabel->setText(QCoreApplication::translate("MainWindow", "Level", nullptr));
        levelDecrementButton->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
        levelIncrementButton->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
        preFilledButton->setText(QString());
        preFilledLabel->setText(QCoreApplication::translate("MainWindow", "PreFilled Board", nullptr));
        levelEdit->setText(QString());
        boardSizeLabel->setText(QCoreApplication::translate("MainWindow", "Board Size", nullptr));
        widthLabel->setText(QCoreApplication::translate("MainWindow", "width", nullptr));
        heightLabel->setText(QCoreApplication::translate("MainWindow", "height", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
