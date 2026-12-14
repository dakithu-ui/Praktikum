/********************************************************************************
** Form generated from reading UI file 'system.ui'
**
** Created by: Qt User Interface Compiler version 6.11.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SYSTEM_H
#define UI_SYSTEM_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_System
{
public:
    QAction *actionTier_Laden_JSON;
    QAction *actionTier_Speichern;
    QAction *actionPersonal_Laden;
    QAction *actionPersonal_Speichern;
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QMenuBar *menubar;
    QMenu *menuDatein;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *System)
    {
        if (System->objectName().isEmpty())
            System->setObjectName("System");
        System->resize(667, 279);
        actionTier_Laden_JSON = new QAction(System);
        actionTier_Laden_JSON->setObjectName("actionTier_Laden_JSON");
        actionTier_Speichern = new QAction(System);
        actionTier_Speichern->setObjectName("actionTier_Speichern");
        actionPersonal_Laden = new QAction(System);
        actionPersonal_Laden->setObjectName("actionPersonal_Laden");
        actionPersonal_Speichern = new QAction(System);
        actionPersonal_Speichern->setObjectName("actionPersonal_Speichern");
        centralwidget = new QWidget(System);
        centralwidget->setObjectName("centralwidget");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(centralwidget->sizePolicy().hasHeightForWidth());
        centralwidget->setSizePolicy(sizePolicy);
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        QFont font;
        font.setPointSize(14);
        label->setFont(font);
        label->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        label->setAutoFillBackground(false);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");

        horizontalLayout->addWidget(pushButton);

        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");

        horizontalLayout->addWidget(pushButton_2);


        verticalLayout->addLayout(horizontalLayout);

        System->setCentralWidget(centralwidget);
        menubar = new QMenuBar(System);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 667, 25));
        menuDatein = new QMenu(menubar);
        menuDatein->setObjectName("menuDatein");
        System->setMenuBar(menubar);
        statusbar = new QStatusBar(System);
        statusbar->setObjectName("statusbar");
        System->setStatusBar(statusbar);

        menubar->addAction(menuDatein->menuAction());
        menuDatein->addAction(actionTier_Laden_JSON);
        menuDatein->addAction(actionTier_Speichern);
        menuDatein->addAction(actionPersonal_Laden);
        menuDatein->addAction(actionPersonal_Speichern);

        retranslateUi(System);

        QMetaObject::connectSlotsByName(System);
    } // setupUi

    void retranslateUi(QMainWindow *System)
    {
        System->setWindowTitle(QCoreApplication::translate("System", "System", nullptr));
        actionTier_Laden_JSON->setText(QCoreApplication::translate("System", "Tier Laden", nullptr));
        actionTier_Speichern->setText(QCoreApplication::translate("System", "Tier Speichern", nullptr));
        actionPersonal_Laden->setText(QCoreApplication::translate("System", "Personal Laden", nullptr));
        actionPersonal_Speichern->setText(QCoreApplication::translate("System", "Personal Speichern", nullptr));
        label->setText(QCoreApplication::translate("System", "NationalPark Managere", nullptr));
        pushButton->setText(QCoreApplication::translate("System", "Tier Verwaltung", nullptr));
        pushButton_2->setText(QCoreApplication::translate("System", "Personal Verwaltung", nullptr));
        menuDatein->setTitle(QCoreApplication::translate("System", "JSON Datein", nullptr));
    } // retranslateUi

};

namespace Ui {
    class System: public Ui_System {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SYSTEM_H
