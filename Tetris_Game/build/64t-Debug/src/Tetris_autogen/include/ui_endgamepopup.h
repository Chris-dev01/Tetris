/********************************************************************************
** Form generated from reading UI file 'endgamepopup.ui'
**
** Created by: Qt User Interface Compiler version 6.7.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ENDGAMEPOPUP_H
#define UI_ENDGAMEPOPUP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_EndGamePopup
{
public:
    QLabel *endGameLabel;
    QPushButton *quitButton;
    QGraphicsView *myGraphicsView;

    void setupUi(QDialog *EndGamePopup)
    {
        if (EndGamePopup->objectName().isEmpty())
            EndGamePopup->setObjectName("EndGamePopup");
        EndGamePopup->resize(605, 363);
        endGameLabel = new QLabel(EndGamePopup);
        endGameLabel->setObjectName("endGameLabel");
        endGameLabel->setGeometry(QRect(40, 130, 521, 51));
        quitButton = new QPushButton(EndGamePopup);
        quitButton->setObjectName("quitButton");
        quitButton->setGeometry(QRect(230, 230, 131, 51));
        myGraphicsView = new QGraphicsView(EndGamePopup);
        myGraphicsView->setObjectName("myGraphicsView");
        myGraphicsView->setGeometry(QRect(0, 0, 721, 431));
        myGraphicsView->raise();
        endGameLabel->raise();
        quitButton->raise();

        retranslateUi(EndGamePopup);

        QMetaObject::connectSlotsByName(EndGamePopup);
    } // setupUi

    void retranslateUi(QDialog *EndGamePopup)
    {
        EndGamePopup->setWindowTitle(QCoreApplication::translate("EndGamePopup", "Dialog", nullptr));
        endGameLabel->setText(QCoreApplication::translate("EndGamePopup", "Victory or Loose Message", nullptr));
        quitButton->setText(QCoreApplication::translate("EndGamePopup", "Quit Game", nullptr));
    } // retranslateUi

};

namespace Ui {
    class EndGamePopup: public Ui_EndGamePopup {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ENDGAMEPOPUP_H
