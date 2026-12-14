/********************************************************************************
** Form generated from reading UI file 'personwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PERSONWINDOW_H
#define UI_PERSONWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PersonWindow
{
public:
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QComboBox *Sort;
    QComboBox *Order;
    QLineEdit *Referenz;
    QHBoxLayout *horizontalLayout_2;
    QCheckBox *Ranger;
    QCheckBox *Verwaltung;
    QCheckBox *Wissenschaftler;
    QTableWidget *table;
    QHBoxLayout *horizontalLayout;
    QPushButton *addPersonal;
    QPushButton *removePersonal;
    QPushButton *statistik;
    QPushButton *PB_Ok;

    void setupUi(QWidget *PersonWindow)
    {
        if (PersonWindow->objectName().isEmpty())
            PersonWindow->setObjectName("PersonWindow");
        PersonWindow->resize(640, 589);
        widget = new QWidget(PersonWindow);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(10, 10, 621, 571));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        Sort = new QComboBox(widget);
        Sort->addItem(QString());
        Sort->addItem(QString());
        Sort->addItem(QString());
        Sort->addItem(QString());
        Sort->addItem(QString());
        Sort->addItem(QString());
        Sort->addItem(QString());
        Sort->setObjectName("Sort");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Maximum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Sort->sizePolicy().hasHeightForWidth());
        Sort->setSizePolicy(sizePolicy);

        horizontalLayout_3->addWidget(Sort);

        Order = new QComboBox(widget);
        Order->addItem(QString());
        Order->addItem(QString());
        Order->setObjectName("Order");
        sizePolicy.setHeightForWidth(Order->sizePolicy().hasHeightForWidth());
        Order->setSizePolicy(sizePolicy);

        horizontalLayout_3->addWidget(Order);


        verticalLayout->addLayout(horizontalLayout_3);

        Referenz = new QLineEdit(widget);
        Referenz->setObjectName("Referenz");

        verticalLayout->addWidget(Referenz);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        Ranger = new QCheckBox(widget);
        Ranger->setObjectName("Ranger");

        horizontalLayout_2->addWidget(Ranger);

        Verwaltung = new QCheckBox(widget);
        Verwaltung->setObjectName("Verwaltung");

        horizontalLayout_2->addWidget(Verwaltung);

        Wissenschaftler = new QCheckBox(widget);
        Wissenschaftler->setObjectName("Wissenschaftler");

        horizontalLayout_2->addWidget(Wissenschaftler);


        verticalLayout->addLayout(horizontalLayout_2);

        table = new QTableWidget(widget);
        if (table->columnCount() < 5)
            table->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        table->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        table->setObjectName("table");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(table->sizePolicy().hasHeightForWidth());
        table->setSizePolicy(sizePolicy1);

        verticalLayout->addWidget(table);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        addPersonal = new QPushButton(widget);
        addPersonal->setObjectName("addPersonal");

        horizontalLayout->addWidget(addPersonal);

        removePersonal = new QPushButton(widget);
        removePersonal->setObjectName("removePersonal");

        horizontalLayout->addWidget(removePersonal);

        statistik = new QPushButton(widget);
        statistik->setObjectName("statistik");

        horizontalLayout->addWidget(statistik);

        PB_Ok = new QPushButton(widget);
        PB_Ok->setObjectName("PB_Ok");

        horizontalLayout->addWidget(PB_Ok);


        verticalLayout->addLayout(horizontalLayout);

        verticalLayout->setStretch(3, 1);

        retranslateUi(PersonWindow);

        QMetaObject::connectSlotsByName(PersonWindow);
    } // setupUi

    void retranslateUi(QWidget *PersonWindow)
    {
        PersonWindow->setWindowTitle(QCoreApplication::translate("PersonWindow", "Form", nullptr));
        Sort->setItemText(0, QString());
        Sort->setItemText(1, QCoreApplication::translate("PersonWindow", "Vorname", nullptr));
        Sort->setItemText(2, QCoreApplication::translate("PersonWindow", "Nachname", nullptr));
        Sort->setItemText(3, QCoreApplication::translate("PersonWindow", "Personalnummer", nullptr));
        Sort->setItemText(4, QCoreApplication::translate("PersonWindow", "Stundenzahl", nullptr));
        Sort->setItemText(5, QCoreApplication::translate("PersonWindow", "Gehalt", nullptr));
        Sort->setItemText(6, QCoreApplication::translate("PersonWindow", "Referenz Gehalt", nullptr));

        Order->setItemText(0, QCoreApplication::translate("PersonWindow", "Ascending", nullptr));
        Order->setItemText(1, QCoreApplication::translate("PersonWindow", "Descending", nullptr));

        Ranger->setText(QCoreApplication::translate("PersonWindow", "Ranger", nullptr));
        Verwaltung->setText(QCoreApplication::translate("PersonWindow", "Verwaltung", nullptr));
        Wissenschaftler->setText(QCoreApplication::translate("PersonWindow", "Wissenschaftler", nullptr));
        QTableWidgetItem *___qtablewidgetitem = table->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("PersonWindow", "Vorname", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = table->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("PersonWindow", "Nachname", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = table->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("PersonWindow", "personalnummer", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = table->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("PersonWindow", "stundenzahl", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = table->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("PersonWindow", "Gehalt", nullptr));
        addPersonal->setText(QCoreApplication::translate("PersonWindow", "Add", nullptr));
        removePersonal->setText(QCoreApplication::translate("PersonWindow", "Remove", nullptr));
        statistik->setText(QCoreApplication::translate("PersonWindow", "Statistik", nullptr));
        PB_Ok->setText(QCoreApplication::translate("PersonWindow", "Ok", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PersonWindow: public Ui_PersonWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PERSONWINDOW_H
