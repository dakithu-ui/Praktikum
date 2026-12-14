#ifndef SYSTEM_H
#define SYSTEM_H

#include <QMainWindow>
#include <QApplication>
#include "Manager.h"

#include "tierwindow.h"
#include "personwindow.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class System;
}
QT_END_NAMESPACE

class System : public QMainWindow
{
    Q_OBJECT

public:
    explicit System(QWidget *parent = nullptr);
    ~System() override;
private slots:
    void Tier_Speichern();
    void Tier_Laden();


    void Personal_Speichern();
    void Personal_Laden();

    void openTierWindow();
    void openPersonWindow();
private:
    Ui::System *ui;
    Manager Manager;
    TierWindow *Tier_Ui = nullptr;
    PersonWindow *Person_Ui = nullptr;
};
#endif // SYSTEM_H
