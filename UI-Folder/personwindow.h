#ifndef PERSONWINDOW_H
#define PERSONWINDOW_H

#include <QWidget>
#include "persondialog.h"

class Manager;

namespace Ui {
class PersonWindow;
}

class PersonWindow : public QWidget
{
    Q_OBJECT

public:
    explicit PersonWindow(Manager& m, QWidget *parent = nullptr);
    ~PersonWindow();

    void Update_Table();
private slots:
    void W_Close();
    void openDetail(int i);
    void addPerson();
    void removePerson();
    void setCurrent(int i);
    void Statistikanzeigen();
    void updateSort(std::vector<Angesteller*>& display);
private:
    Ui::PersonWindow *ui;
    Manager& manager;
    persondialog *Tdialog = nullptr;
    int Current_index;
};

#endif // PERSONWINDOW_H
