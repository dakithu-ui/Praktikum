#ifndef TIERDIALOG_H
#define TIERDIALOG_H

#include <QDialog>
#include "Manager.h"

namespace Ui {
class TierDialog;
}

class TierDialog : public QDialog
{
    Q_OBJECT

public:
    explicit TierDialog(Manager& m, QWidget *parent = nullptr);
    ~TierDialog();
    void loadfrom(const std::unique_ptr<Spezies>& Tier);
    void saveTo(const std::unique_ptr<Spezies>& Tier);
    QString getTyp();
private slots:
    void Stackchange(int i);
private:
    Ui::TierDialog *ui;
    Manager& manager;
};

#endif // TIERDIALOG_H
