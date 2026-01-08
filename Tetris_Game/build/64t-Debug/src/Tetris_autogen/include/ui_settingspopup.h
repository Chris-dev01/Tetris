/********************************************************************************
** Form generated from reading UI file 'settingspopup.ui'
**
** Created by: Qt User Interface Compiler version 6.7.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SETTINGSPOPUP_H
#define UI_SETTINGSPOPUP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_settingsPopUp
{
public:
    QPushButton *resume;
    QPushButton *restartButton;
    QPushButton *quitButton;

    void setupUi(QDialog *settingsPopUp)
    {
        if (settingsPopUp->objectName().isEmpty())
            settingsPopUp->setObjectName("settingsPopUp");
        settingsPopUp->resize(281, 298);
        resume = new QPushButton(settingsPopUp);
        resume->setObjectName("resume");
        resume->setGeometry(QRect(90, 60, 100, 32));
        restartButton = new QPushButton(settingsPopUp);
        restartButton->setObjectName("restartButton");
        restartButton->setGeometry(QRect(90, 120, 100, 32));
        quitButton = new QPushButton(settingsPopUp);
        quitButton->setObjectName("quitButton");
        quitButton->setGeometry(QRect(90, 180, 100, 32));

        retranslateUi(settingsPopUp);

        QMetaObject::connectSlotsByName(settingsPopUp);
    } // setupUi

    void retranslateUi(QDialog *settingsPopUp)
    {
        settingsPopUp->setWindowTitle(QCoreApplication::translate("settingsPopUp", "Dialog", nullptr));
        resume->setText(QCoreApplication::translate("settingsPopUp", "Resume", nullptr));
        restartButton->setText(QCoreApplication::translate("settingsPopUp", "Restart Game", nullptr));
        quitButton->setText(QCoreApplication::translate("settingsPopUp", "Quit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class settingsPopUp: public Ui_settingsPopUp {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SETTINGSPOPUP_H
