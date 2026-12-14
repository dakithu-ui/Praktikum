#include "personwindow.h"
#include "ui_personwindow.h"



#include "Manager.h"
#include "TooltipMaker.h"
#include "filter.h"


PersonWindow::PersonWindow(Manager& m, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::PersonWindow),
    manager(m)
{
    ui->setupUi(this);
    connect(ui->PB_Ok, &QPushButton::clicked, this, &PersonWindow::W_Close);
    connect(ui->table, &QTableWidget::cellDoubleClicked, [this](int c, int r) {openDetail(c);});
    connect(ui->addPersonal, &QPushButton::clicked, this, &PersonWindow::addPerson);
    connect(ui->table, &QTableWidget::cellClicked, [this](int c, int r) {setCurrent(c);});
    connect(ui->removePersonal, &QPushButton::clicked, this, &PersonWindow::removePerson);
    int width = ui->table->viewport()->width();
    ui->table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
}

PersonWindow::~PersonWindow()
{
    delete ui;
}

std::ostream& operator<<(std::ostream& os, const std::unique_ptr<Angesteller>& personal) {
    personal->print(os);
    return os;
}

void PersonWindow::W_Close() {
    this->close();
}

void PersonWindow::Update_Table() {
    QTableWidget *Table = ui->table;
    Table->clearContents();
    Table->setRowCount(0);

    const auto& List = manager.getList_P();
    std::vector<Angesteller*> Display;
    std::vector<Ranger*> Ranger_List;
    std::vector<Vervvaltung*> Verwaltung_List;
    std::vector<VVissenschaftler*> Wissenschaftler_List;

    if (ui->Ranger->isChecked()) {
        Ranger_List = filter<Ranger>(List);
    }
    if (ui->Verwaltung->isChecked()) {
        Verwaltung_List = filter<Vervvaltung>(List);
    }
    if (ui->Wissenschaftler->isChecked()) {
        Wissenschaftler_List = filter<VVissenschaftler>(List);
    }

    Display.insert(Display.end(), Ranger_List.begin(), Ranger_List.end());
    Display.insert(Display.end(), Verwaltung_List.begin(), Verwaltung_List.end());
    Display.insert(Display.end(), Wissenschaftler_List.begin(), Wissenschaftler_List.end());
    updateSort(Display);

    for (const auto& T: Display) {
        QStringList t = T->getInfo();

        int newRow = Table->rowCount();
        Table->insertRow(newRow);
        for (int i = 0; i < 5; i++) {
            QTableWidgetItem *item = new QTableWidgetItem(t[i]);
            Table->setItem(newRow, i, item);
            QString content = makeTooltip(T);
            item->setToolTip(content);
        }
    }
}

void PersonWindow::openDetail(int i) {
    const std::unique_ptr<Angesteller>& Person = manager.getList_P()[i];
    Tdialog = new persondialog(manager, this);
    Tdialog->loadfrom(Person);
    if (Tdialog->exec() == QDialog::Accepted) {
        Tdialog->saveTo(Person);
        Update_Table();
    }
}

void PersonWindow::addPerson() {
    std::unique_ptr<Angesteller> Person;
    Tdialog = new persondialog(manager, this);

    if (Tdialog->exec() == QDialog::Accepted) {
        QString temp = Tdialog->getTyp();
        if (temp == "Ranger") {
            Person = std::make_unique<Ranger>();
        } else if (temp == "Verwaltung") {
            Person = std::make_unique<Vervvaltung>();
        } else if (temp == "Wissenschaftler") {
            Person = std::make_unique<VVissenschaftler>();
        }
        Tdialog->saveTo(Person);
        manager.Personal_Add(Person);
    }
    Update_Table();
}

void PersonWindow::setCurrent(int i) {
    ui->table->selectRow(i);
    Current_index = i;
}

void PersonWindow::removePerson() {
    if (!Current_index) {
        return;
    }
    std::vector<std::unique_ptr<Angesteller>>& temp = manager.getList_P();
    temp.erase(temp.begin() + Current_index);
    Update_Table();
}

void PersonWindow::Statistikanzeigen() {
    std::vector<int> list = {0, 0, 0, 0};
    for (const auto& T: manager.getList_P()) {
        T->updateStatistik(list);
    }
    QString str = QString("Anzahl Personal: ")
                  + QString::number(list[Index_P::i_Angestelle])
                  + QString("\nRanger: ")
                  + QString::number(list[Index_P::i_Ranger])
                  + QString("\nVerwaltung: ")
                  + QString::number(list[Index_P::i_Verwaltung])
                  + QString("\nWissenschaftler: ")
                  + QString::number(list[Index_P::i_Wissenschaftler]);
    QMessageBox msgBox(this);
    msgBox.setText(str);
    msgBox.exec();
}

void PersonWindow::updateSort(std::vector<Angesteller*>& display) {
    int Index = ui->Sort->currentIndex() - 1;
    int Order = ui->AZ->currentIndex();
    int Referenz = ui->Referenz->text().toInt();
    cout << "updateSort is called" << endl;
    manager.Sort_Personal(static_cast<Sort_Personal_Index>(Index), static_cast<Sort_Type>(Order), Referenz, display);
}
