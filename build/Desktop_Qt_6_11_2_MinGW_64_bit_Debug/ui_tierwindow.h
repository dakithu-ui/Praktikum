/********************************************************************************
** Form generated from reading UI file 'tierwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TIERWINDOW_H
#define UI_TIERWINDOW_H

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

class Ui_TierWindow
{
public:
    QWidget *widget;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QComboBox *AZ;
    QComboBox *Sort;
    QLineEdit *Referenz;
    QHBoxLayout *horizontalLayout_4;
    QCheckBox *Reptil;
    QCheckBox *Vogel;
    QCheckBox *Saeugetier;
    QTableWidget *table;
    QHBoxLayout *horizontalLayout;
    QPushButton *PB_Ok;
    QPushButton *removeTier;
    QPushButton *addTier;
    QPushButton *Statistik;

    void setupUi(QWidget *TierWindow)
    {
        if (TierWindow->objectName().isEmpty())
            TierWindow->setObjectName("TierWindow");
        TierWindow->setEnabled(true);
        TierWindow->resize(544, 586);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(TierWindow->sizePolicy().hasHeightForWidth());
        TierWindow->setSizePolicy(sizePolicy);
        TierWindow->setLayoutDirection(Qt::LayoutDirection::RightToLeft);
        widget = new QWidget(TierWindow);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(10, 11, 521, 561));
        verticalLayout_2 = new QVBoxLayout(widget);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(10);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        AZ = new QComboBox(widget);
        AZ->addItem(QString());
        AZ->addItem(QString());
        AZ->setObjectName("AZ");

        horizontalLayout_3->addWidget(AZ);

        Sort = new QComboBox(widget);
        Sort->addItem(QString());
        Sort->addItem(QString());
        Sort->addItem(QString());
        Sort->addItem(QString());
        Sort->setObjectName("Sort");

        horizontalLayout_3->addWidget(Sort);


        verticalLayout->addLayout(horizontalLayout_3);

        Referenz = new QLineEdit(widget);
        Referenz->setObjectName("Referenz");

        verticalLayout->addWidget(Referenz);


        verticalLayout_2->addLayout(verticalLayout);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        Reptil = new QCheckBox(widget);
        Reptil->setObjectName("Reptil");

        horizontalLayout_4->addWidget(Reptil);

        Vogel = new QCheckBox(widget);
        Vogel->setObjectName("Vogel");

        horizontalLayout_4->addWidget(Vogel);

        Saeugetier = new QCheckBox(widget);
        Saeugetier->setObjectName("Saeugetier");

        horizontalLayout_4->addWidget(Saeugetier);


        verticalLayout_2->addLayout(horizontalLayout_4);

        table = new QTableWidget(widget);
        if (table->columnCount() < 4)
            table->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        table->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        table->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        table->setObjectName("table");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(table->sizePolicy().hasHeightForWidth());
        table->setSizePolicy(sizePolicy1);
        table->setMouseTracking(false);
        table->setTabletTracking(false);
        table->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        table->setAutoFillBackground(true);
        table->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOn);
        table->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        table->setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy::AdjustToContents);

        verticalLayout_2->addWidget(table);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        PB_Ok = new QPushButton(widget);
        PB_Ok->setObjectName("PB_Ok");

        horizontalLayout->addWidget(PB_Ok);

        removeTier = new QPushButton(widget);
        removeTier->setObjectName("removeTier");

        horizontalLayout->addWidget(removeTier);

        addTier = new QPushButton(widget);
        addTier->setObjectName("addTier");

        horizontalLayout->addWidget(addTier);

        Statistik = new QPushButton(widget);
        Statistik->setObjectName("Statistik");

        horizontalLayout->addWidget(Statistik);


        verticalLayout_2->addLayout(horizontalLayout);


        retranslateUi(TierWindow);

        QMetaObject::connectSlotsByName(TierWindow);
    } // setupUi

    void retranslateUi(QWidget *TierWindow)
    {
        TierWindow->setWindowTitle(QCoreApplication::translate("TierWindow", "Form", nullptr));
        AZ->setItemText(0, QCoreApplication::translate("TierWindow", "Ascending", nullptr));
        AZ->setItemText(1, QCoreApplication::translate("TierWindow", "Descending", nullptr));

        Sort->setItemText(0, QString());
        Sort->setItemText(1, QCoreApplication::translate("TierWindow", "Bezeichnung", nullptr));
        Sort->setItemText(2, QCoreApplication::translate("TierWindow", "Anzahl", nullptr));
        Sort->setItemText(3, QCoreApplication::translate("TierWindow", "Refenrence", nullptr));

        Reptil->setText(QCoreApplication::translate("TierWindow", "Reptil", nullptr));
        Vogel->setText(QCoreApplication::translate("TierWindow", "Vogel", nullptr));
        Saeugetier->setText(QCoreApplication::translate("TierWindow", "Saeugetier", nullptr));
        QTableWidgetItem *___qtablewidgetitem = table->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("TierWindow", "Bezeichnung", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = table->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("TierWindow", "Anzahl", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = table->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("TierWindow", "Gefaehrdet", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = table->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("TierWindow", "Raubtier", nullptr));
        PB_Ok->setText(QCoreApplication::translate("TierWindow", "Ok", nullptr));
        removeTier->setText(QCoreApplication::translate("TierWindow", "Remove", nullptr));
        addTier->setText(QCoreApplication::translate("TierWindow", "Add", nullptr));
        Statistik->setText(QCoreApplication::translate("TierWindow", "Statistik", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TierWindow: public Ui_TierWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TIERWINDOW_H
