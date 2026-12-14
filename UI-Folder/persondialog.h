#ifndef PERSONDIALOG_H
#define PERSONDIALOG_H

#include <QDialog>
#include "Manager.h"

namespace Ui {
class persondialog;
}

class persondialog : public QDialog
{
    Q_OBJECT

public:
    explicit persondialog(Manager& m, QWidget *parent = nullptr);
    ~persondialog();
    void loadfrom(const std::unique_ptr<Angesteller>& Person);
    void saveTo(const std::unique_ptr<Angesteller>& Person);
    QString getTyp();
private slots:
    void Stackchange(int i);
private:
    Ui::persondialog *ui;
    Manager& manager;
};

#endif // PERSONDIALOG_H
