/********************************************************************************
** Form generated from reading UI file 'tierdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.11.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TIERDIALOG_H
#define UI_TIERDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TierDialog
{
public:
    QStackedWidget *stackedWidget;
    QWidget *Vogel;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLineEdit *Box2_3;
    QLineEdit *Box3_3;
    QCheckBox *Box1_3;
    QWidget *Saeugetier;
    QLabel *label_9;
    QLineEdit *Box3;
    QCheckBox *Box1;
    QLabel *label_14;
    QLabel *label_15;
    QLineEdit *Box2;
    QWidget *Reptil;
    QLabel *label_16;
    QCheckBox *Box1_2;
    QLabel *label_21;
    QLabel *label_22;
    QLineEdit *Box2_2;
    QCheckBox *Box3_2;
    QLabel *label_2;
    QComboBox *comboBox;
    QDialogButtonBox *buttonBox;
    QLabel *label_19;
    QLabel *label_17;
    QCheckBox *Gefahrdet;
    QLineEdit *Anzahl;
    QLabel *label_18;
    QLineEdit *Bezeichnung;
    QCheckBox *Raubtier;
    QLabel *label_20;

    void setupUi(QDialog *TierDialog)
    {
        if (TierDialog->objectName().isEmpty())
            TierDialog->setObjectName("TierDialog");
        TierDialog->resize(429, 380);
        stackedWidget = new QStackedWidget(TierDialog);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setEnabled(true);
        stackedWidget->setGeometry(QRect(40, 60, 351, 221));
        Vogel = new QWidget();
        Vogel->setObjectName("Vogel");
        Vogel->setEnabled(true);
        label_6 = new QLabel(Vogel);
        label_6->setObjectName("label_6");
        label_6->setEnabled(true);
        label_6->setGeometry(QRect(10, 130, 121, 31));
        label_6->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_7 = new QLabel(Vogel);
        label_7->setObjectName("label_7");
        label_7->setEnabled(true);
        label_7->setGeometry(QRect(10, 160, 121, 31));
        label_7->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_8 = new QLabel(Vogel);
        label_8->setObjectName("label_8");
        label_8->setEnabled(true);
        label_8->setGeometry(QRect(10, 190, 121, 31));
        label_8->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Box2_3 = new QLineEdit(Vogel);
        Box2_3->setObjectName("Box2_3");
        Box2_3->setGeometry(QRect(150, 160, 171, 28));
        Box3_3 = new QLineEdit(Vogel);
        Box3_3->setObjectName("Box3_3");
        Box3_3->setGeometry(QRect(150, 190, 171, 28));
        Box1_3 = new QCheckBox(Vogel);
        Box1_3->setObjectName("Box1_3");
        Box1_3->setGeometry(QRect(150, 130, 92, 25));
        stackedWidget->addWidget(Vogel);
        Saeugetier = new QWidget();
        Saeugetier->setObjectName("Saeugetier");
        label_9 = new QLabel(Saeugetier);
        label_9->setObjectName("label_9");
        label_9->setEnabled(true);
        label_9->setGeometry(QRect(10, 160, 121, 31));
        label_9->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Box3 = new QLineEdit(Saeugetier);
        Box3->setObjectName("Box3");
        Box3->setGeometry(QRect(150, 190, 171, 28));
        Box1 = new QCheckBox(Saeugetier);
        Box1->setObjectName("Box1");
        Box1->setGeometry(QRect(150, 130, 92, 25));
        label_14 = new QLabel(Saeugetier);
        label_14->setObjectName("label_14");
        label_14->setEnabled(true);
        label_14->setGeometry(QRect(-20, 190, 161, 31));
        label_14->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_15 = new QLabel(Saeugetier);
        label_15->setObjectName("label_15");
        label_15->setEnabled(true);
        label_15->setGeometry(QRect(10, 130, 121, 31));
        label_15->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Box2 = new QLineEdit(Saeugetier);
        Box2->setObjectName("Box2");
        Box2->setGeometry(QRect(150, 160, 171, 28));
        stackedWidget->addWidget(Saeugetier);
        Reptil = new QWidget();
        Reptil->setObjectName("Reptil");
        label_16 = new QLabel(Reptil);
        label_16->setObjectName("label_16");
        label_16->setEnabled(true);
        label_16->setGeometry(QRect(-40, 160, 191, 31));
        label_16->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Box1_2 = new QCheckBox(Reptil);
        Box1_2->setObjectName("Box1_2");
        Box1_2->setGeometry(QRect(150, 130, 92, 25));
        label_21 = new QLabel(Reptil);
        label_21->setObjectName("label_21");
        label_21->setEnabled(true);
        label_21->setGeometry(QRect(10, 190, 121, 21));
        label_21->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_22 = new QLabel(Reptil);
        label_22->setObjectName("label_22");
        label_22->setEnabled(true);
        label_22->setGeometry(QRect(10, 130, 121, 31));
        label_22->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Box2_2 = new QLineEdit(Reptil);
        Box2_2->setObjectName("Box2_2");
        Box2_2->setGeometry(QRect(150, 160, 171, 28));
        Box3_2 = new QCheckBox(Reptil);
        Box3_2->setObjectName("Box3_2");
        Box3_2->setGeometry(QRect(150, 190, 92, 31));
        stackedWidget->addWidget(Reptil);
        label_2 = new QLabel(TierDialog);
        label_2->setObjectName("label_2");
        label_2->setEnabled(true);
        label_2->setGeometry(QRect(50, 40, 121, 31));
        label_2->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        comboBox = new QComboBox(TierDialog);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(190, 40, 171, 28));
        comboBox->setEditable(false);
        comboBox->setFrame(false);
        buttonBox = new QDialogButtonBox(TierDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(60, 320, 331, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label_19 = new QLabel(TierDialog);
        label_19->setObjectName("label_19");
        label_19->setEnabled(true);
        label_19->setGeometry(QRect(50, 130, 121, 21));
        label_19->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_17 = new QLabel(TierDialog);
        label_17->setObjectName("label_17");
        label_17->setEnabled(true);
        label_17->setGeometry(QRect(50, 70, 121, 31));
        label_17->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Gefahrdet = new QCheckBox(TierDialog);
        Gefahrdet->setObjectName("Gefahrdet");
        Gefahrdet->setGeometry(QRect(190, 130, 92, 25));
        Anzahl = new QLineEdit(TierDialog);
        Anzahl->setObjectName("Anzahl");
        Anzahl->setGeometry(QRect(190, 100, 171, 28));
        label_18 = new QLabel(TierDialog);
        label_18->setObjectName("label_18");
        label_18->setEnabled(true);
        label_18->setGeometry(QRect(50, 100, 121, 31));
        label_18->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Bezeichnung = new QLineEdit(TierDialog);
        Bezeichnung->setObjectName("Bezeichnung");
        Bezeichnung->setGeometry(QRect(190, 70, 171, 28));
        Raubtier = new QCheckBox(TierDialog);
        Raubtier->setObjectName("Raubtier");
        Raubtier->setGeometry(QRect(190, 160, 92, 21));
        label_20 = new QLabel(TierDialog);
        label_20->setObjectName("label_20");
        label_20->setEnabled(true);
        label_20->setGeometry(QRect(50, 160, 121, 21));
        label_20->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        retranslateUi(TierDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, TierDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, TierDialog, qOverload<>(&QDialog::reject));

        stackedWidget->setCurrentIndex(0);
        comboBox->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(TierDialog);
    } // setupUi

    void retranslateUi(QDialog *TierDialog)
    {
        TierDialog->setWindowTitle(QCoreApplication::translate("TierDialog", "Dialog", nullptr));
        label_6->setText(QCoreApplication::translate("TierDialog", "Zugvogel:", nullptr));
        label_7->setText(QCoreApplication::translate("TierDialog", "Flugreichweite:", nullptr));
        label_8->setText(QCoreApplication::translate("TierDialog", "Fl\303\274gelspannweite:", nullptr));
        Box1_3->setText(QCoreApplication::translate("TierDialog", "CheckBox", nullptr));
        label_9->setText(QCoreApplication::translate("TierDialog", "Tragzeit:", nullptr));
        Box1->setText(QCoreApplication::translate("TierDialog", "CheckBox", nullptr));
        label_14->setText(QCoreApplication::translate("TierDialog", "Durchschnittsgewicht:", nullptr));
        label_15->setText(QCoreApplication::translate("TierDialog", "Rudel Zeit:", nullptr));
        label_16->setText(QCoreApplication::translate("TierDialog", "Optimale Temperatur:", nullptr));
        Box1_2->setText(QCoreApplication::translate("TierDialog", "CheckBox", nullptr));
        label_21->setText(QCoreApplication::translate("TierDialog", "Wechselwarm:", nullptr));
        label_22->setText(QCoreApplication::translate("TierDialog", "Giftig:", nullptr));
        Box3_2->setText(QCoreApplication::translate("TierDialog", "CheckBox", nullptr));
        label_2->setText(QCoreApplication::translate("TierDialog", "Typ:", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("TierDialog", "Vogel", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("TierDialog", "Saeugetier", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("TierDialog", "Reptil", nullptr));

        label_19->setText(QCoreApplication::translate("TierDialog", "Gef\303\244hrdet:", nullptr));
        label_17->setText(QCoreApplication::translate("TierDialog", "Bezeichnung:", nullptr));
        Gefahrdet->setText(QCoreApplication::translate("TierDialog", "CheckBox", nullptr));
        label_18->setText(QCoreApplication::translate("TierDialog", "Anzahl:", nullptr));
        Raubtier->setText(QCoreApplication::translate("TierDialog", "CheckBox", nullptr));
        label_20->setText(QCoreApplication::translate("TierDialog", "Raubtier:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TierDialog: public Ui_TierDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TIERDIALOG_H
