/********************************************************************************
** Form generated from reading UI file 'persondialog.ui'
**
** Created by: Qt User Interface Compiler version 6.11.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PERSONDIALOG_H
#define UI_PERSONDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_persondialog
{
public:
    QLabel *label_19;
    QLabel *label_18;
    QLineEdit *Nachname;
    QDialogButtonBox *buttonBox;
    QLabel *label_20;
    QLineEdit *Vorname;
    QLabel *label_17;
    QLabel *label_2;
    QComboBox *comboBox;
    QLineEdit *Personalnummer;
    QLineEdit *Stundenzahl;
    QStackedWidget *stackedWidget;
    QWidget *Ranger;
    QLabel *label_21;
    QLineEdit *Revier;
    QLabel *label_22;
    QLineEdit *Einsatzbereich;
    QWidget *Verwaltung;
    QLabel *label_24;
    QLabel *label_23;
    QLineEdit *Buro1;
    QLineEdit *Ableitung1;
    QWidget *Wissenschaftler;
    QLabel *label_25;
    QLineEdit *AnzahlStudien;
    QLabel *label_26;
    QLineEdit *Fachgebiet;
    QLineEdit *Gehalt;
    QLabel *label_27;

    void setupUi(QDialog *persondialog)
    {
        if (persondialog->objectName().isEmpty())
            persondialog->setObjectName("persondialog");
        persondialog->resize(421, 348);
        label_19 = new QLabel(persondialog);
        label_19->setObjectName("label_19");
        label_19->setEnabled(true);
        label_19->setGeometry(QRect(40, 120, 121, 31));
        label_19->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_18 = new QLabel(persondialog);
        label_18->setObjectName("label_18");
        label_18->setEnabled(true);
        label_18->setGeometry(QRect(40, 90, 121, 31));
        label_18->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Nachname = new QLineEdit(persondialog);
        Nachname->setObjectName("Nachname");
        Nachname->setGeometry(QRect(180, 90, 171, 28));
        buttonBox = new QDialogButtonBox(persondialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setGeometry(QRect(20, 280, 331, 32));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        label_20 = new QLabel(persondialog);
        label_20->setObjectName("label_20");
        label_20->setEnabled(true);
        label_20->setGeometry(QRect(40, 150, 121, 31));
        label_20->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Vorname = new QLineEdit(persondialog);
        Vorname->setObjectName("Vorname");
        Vorname->setGeometry(QRect(180, 60, 171, 28));
        label_17 = new QLabel(persondialog);
        label_17->setObjectName("label_17");
        label_17->setEnabled(true);
        label_17->setGeometry(QRect(40, 60, 121, 31));
        label_17->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_2 = new QLabel(persondialog);
        label_2->setObjectName("label_2");
        label_2->setEnabled(true);
        label_2->setGeometry(QRect(40, 30, 121, 31));
        label_2->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        comboBox = new QComboBox(persondialog);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(180, 30, 171, 28));
        Personalnummer = new QLineEdit(persondialog);
        Personalnummer->setObjectName("Personalnummer");
        Personalnummer->setGeometry(QRect(180, 120, 171, 28));
        Stundenzahl = new QLineEdit(persondialog);
        Stundenzahl->setObjectName("Stundenzahl");
        Stundenzahl->setGeometry(QRect(180, 150, 171, 28));
        stackedWidget = new QStackedWidget(persondialog);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setEnabled(true);
        stackedWidget->setGeometry(QRect(30, 210, 331, 71));
        stackedWidget->setAccessibleIdentifier(QString::fromUtf8(""));
        Ranger = new QWidget();
        Ranger->setObjectName("Ranger");
        label_21 = new QLabel(Ranger);
        label_21->setObjectName("label_21");
        label_21->setEnabled(true);
        label_21->setGeometry(QRect(10, 0, 121, 31));
        label_21->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Revier = new QLineEdit(Ranger);
        Revier->setObjectName("Revier");
        Revier->setGeometry(QRect(150, 0, 171, 28));
        label_22 = new QLabel(Ranger);
        label_22->setObjectName("label_22");
        label_22->setEnabled(true);
        label_22->setGeometry(QRect(10, 30, 121, 31));
        label_22->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Einsatzbereich = new QLineEdit(Ranger);
        Einsatzbereich->setObjectName("Einsatzbereich");
        Einsatzbereich->setGeometry(QRect(150, 30, 171, 28));
        stackedWidget->addWidget(Ranger);
        Verwaltung = new QWidget();
        Verwaltung->setObjectName("Verwaltung");
        label_24 = new QLabel(Verwaltung);
        label_24->setObjectName("label_24");
        label_24->setEnabled(true);
        label_24->setGeometry(QRect(10, 0, 121, 31));
        label_24->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        label_23 = new QLabel(Verwaltung);
        label_23->setObjectName("label_23");
        label_23->setEnabled(true);
        label_23->setGeometry(QRect(10, 30, 121, 31));
        label_23->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Buro1 = new QLineEdit(Verwaltung);
        Buro1->setObjectName("Buro1");
        Buro1->setGeometry(QRect(150, 30, 171, 28));
        Ableitung1 = new QLineEdit(Verwaltung);
        Ableitung1->setObjectName("Ableitung1");
        Ableitung1->setGeometry(QRect(150, 0, 171, 28));
        stackedWidget->addWidget(Verwaltung);
        Wissenschaftler = new QWidget();
        Wissenschaftler->setObjectName("Wissenschaftler");
        label_25 = new QLabel(Wissenschaftler);
        label_25->setObjectName("label_25");
        label_25->setEnabled(true);
        label_25->setGeometry(QRect(10, 30, 121, 31));
        label_25->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        AnzahlStudien = new QLineEdit(Wissenschaftler);
        AnzahlStudien->setObjectName("AnzahlStudien");
        AnzahlStudien->setGeometry(QRect(150, 30, 171, 28));
        label_26 = new QLabel(Wissenschaftler);
        label_26->setObjectName("label_26");
        label_26->setEnabled(true);
        label_26->setGeometry(QRect(10, 0, 121, 31));
        label_26->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        Fachgebiet = new QLineEdit(Wissenschaftler);
        Fachgebiet->setObjectName("Fachgebiet");
        Fachgebiet->setGeometry(QRect(150, 0, 171, 28));
        stackedWidget->addWidget(Wissenschaftler);
        Gehalt = new QLineEdit(persondialog);
        Gehalt->setObjectName("Gehalt");
        Gehalt->setGeometry(QRect(180, 180, 171, 28));
        label_27 = new QLabel(persondialog);
        label_27->setObjectName("label_27");
        label_27->setEnabled(true);
        label_27->setGeometry(QRect(40, 180, 121, 31));
        label_27->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        retranslateUi(persondialog);

        comboBox->setCurrentIndex(0);
        stackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(persondialog);
    } // setupUi

    void retranslateUi(QDialog *persondialog)
    {
        persondialog->setWindowTitle(QCoreApplication::translate("persondialog", "Dialog", nullptr));
        label_19->setText(QCoreApplication::translate("persondialog", "Personalnummer:", nullptr));
        label_18->setText(QCoreApplication::translate("persondialog", "Nachname:", nullptr));
        label_20->setText(QCoreApplication::translate("persondialog", "Stundenzahl:", nullptr));
        label_17->setText(QCoreApplication::translate("persondialog", "Vorname:", nullptr));
        label_2->setText(QCoreApplication::translate("persondialog", "Typ:", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("persondialog", "Ranger", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("persondialog", "Verwaltung", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("persondialog", "Wissenschaftler", nullptr));

        label_21->setText(QCoreApplication::translate("persondialog", "Revier:", nullptr));
        label_22->setText(QCoreApplication::translate("persondialog", "Einsatzbereich:", nullptr));
        label_24->setText(QCoreApplication::translate("persondialog", "Ableitung:", nullptr));
        label_23->setText(QCoreApplication::translate("persondialog", "Buero", nullptr));
        label_25->setText(QCoreApplication::translate("persondialog", "Anzahl Studien:", nullptr));
        label_26->setText(QCoreApplication::translate("persondialog", "Fachgebiet", nullptr));
        Gehalt->setText(QString());
        label_27->setText(QCoreApplication::translate("persondialog", "Gehalt:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class persondialog: public Ui_persondialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PERSONDIALOG_H
