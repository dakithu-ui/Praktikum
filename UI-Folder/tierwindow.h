#ifndef TIERWINDOW_H
#define TIERWINDOW_H

#include <QWidget>
#include <QMessageBox>
#include "tierdialog.h"



class Manager;


std::ostream& operator<<(std::ostream& os, const std::unique_ptr<Spezies>& tier);

namespace Ui {
class TierWindow;
}

class TierWindow : public QWidget
{
    Q_OBJECT

public:
    explicit TierWindow(Manager& m, QWidget *parent = nullptr);
    ~TierWindow();

    void Update_Table();
private slots:
    void W_Close();
    void openDetail(int i);
    void addTier();
    void removeTier();
    void setCurrent(int i);
    void Statstikanzeigen();
    void updateSort(std::vector<Spezies*>& display);
private:
    Ui::TierWindow *ui;
    Manager& manager;
    TierDialog *Tdialog = nullptr;
    int Current_index;
};

#endif // TIERWINDOW_H
