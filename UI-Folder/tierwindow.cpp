#include "tierwindow.h"
#include "ui_tierwindow.h"

#include "Manager.h"
#include "TooltipMaker.h"
#include "filter.h"

TierWindow::TierWindow(Manager& m, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::TierWindow)
    ,manager(m)
{
    ui->setupUi(this);
    connect(ui->PB_Ok, &QPushButton::clicked, this, &TierWindow::W_Close);
    connect(ui->table, &QTableWidget::cellDoubleClicked, [this](int r, int c) {openDetail(r);});
    connect(ui->addTier, &QPushButton::clicked, this, &TierWindow::addTier);
    connect(ui->table, &QTableWidget::cellClicked, [this](int r, int c) {setCurrent(r);});
    connect(ui->removeTier, &QPushButton::clicked, this, &TierWindow::removeTier);
    connect(ui->Statistik, &QPushButton::clicked, this, &TierWindow::Statstikanzeigen);
    connect(ui->Sort, &QComboBox::currentIndexChanged, [this] (int i) {Update_Table();});
    connect(ui->AZ, &QComboBox::currentIndexChanged, [this] (int i) {Update_Table();});
    connect(ui->Reptil, &QCheckBox::checkStateChanged, [this] (Qt::CheckState i) {Update_Table();});
    connect(ui->Saeugetier, &QCheckBox::checkStateChanged, [this] (Qt::CheckState i) {Update_Table();});
    connect(ui->Vogel, &QCheckBox::checkStateChanged, [this] (Qt::CheckState i) {Update_Table();});
    connect(ui->Referenz, &QLineEdit::editingFinished, this, &TierWindow::Update_Table);
    int width = ui->table->viewport()->width();
    ui->table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
}

TierWindow::~TierWindow()
{
    delete ui;
}

std::ostream& operator<<(std::ostream& os, const std::unique_ptr<Spezies>& tier) {
    tier->print(os);
    return os;
}


void TierWindow::W_Close() {
    this->close();
}

void TierWindow::Update_Table() {
    QTableWidget *Table = ui->table;
    Table->clearContents();
    Table->setRowCount(0);

    const auto& List = manager.getList();
    std::vector<Spezies*> Display;
    std::vector<Reptil*> Reptil_List;
    std::vector<Saeugetier*> Saeugtier_List;
    std::vector<Vogel*> Vogel_List;

    if (ui->Vogel->isChecked()) {
        Vogel_List = filter<Vogel>(List);
    }
    if (ui->Reptil->isChecked()) {
        Reptil_List = filter<Reptil>(List);
    }
    if (ui->Saeugetier->isChecked()) {
        Saeugtier_List = filter<Saeugetier>(List);
    }

    Display.insert(Display.end(), Vogel_List.begin(), Vogel_List.end());
    Display.insert(Display.end(), Reptil_List.begin(), Reptil_List.end());
    Display.insert(Display.end(), Saeugtier_List.begin(), Saeugtier_List.end());
    updateSort(Display);

    for (const auto& T: Display) {
        QStringList t = T->getInfo();

        int newRow = Table->rowCount();
        Table->insertRow(newRow);
        for (int i = 0; i < 4; i++) {
            QTableWidgetItem *item = new QTableWidgetItem(t[i]);
            Table->setItem(newRow, i, item);
            QString content = makeTooltip(T);
            item->setToolTip(content);
        }
    }
}

void TierWindow::openDetail(int i) {
    const std::unique_ptr<Spezies>& Tier = manager.getList()[i];
    Tdialog = new TierDialog(manager, this);
    Tdialog->loadfrom(Tier);
    if (Tdialog->exec() == QDialog::Accepted) {
        Tdialog->saveTo(Tier);
        Update_Table();
    }
}

void TierWindow::addTier() {
    std::unique_ptr<Spezies> Tier;
    Tdialog = new TierDialog(manager, this);

    if (Tdialog->exec() == QDialog::Accepted) {
        QString temp = Tdialog->getTyp();

        if (temp == "Vogel") {
            Tier = std::make_unique<Vogel>();
        } else if (temp == "Saeugetier") {
            Tier = std::make_unique<Saeugetier>();
        } else if (temp == "Reptil") {
            Tier = std::make_unique<Reptil>();
        }
        Tdialog->saveTo(Tier);
        manager.Tier_Add(Tier);
    }
    Update_Table();
}
void TierWindow::setCurrent(int i) {
    ui->table->selectRow(i);
    Current_index = i;
}

void TierWindow::removeTier() {
    if (!Current_index) {
        return;
    }
    std::vector<std::unique_ptr<Spezies>>& temp = manager.getList();
    temp.erase(temp.begin() + Current_index);
    Update_Table();
}

void TierWindow::Statstikanzeigen() {
    std::vector<int> list = {0, 0, 0, 0, 0};
    for (const auto& T: manager.getList()) {
        T->updateStatistik(list);
    }
    QString str = QString("Anzahl Spezies: ") + QString::number(list[Index_T::i_Spezies])
                  + QString("\nVogel: ")
                  + QString::number(list[Index_T::i_Vogel])
                  + QString("\nSaeugetiere: ")
                  + QString::number(list[Index_T::Saeugetiere])
                  + QString("\nReptilien: ")
                  + QString::number(list[Index_T::Reptilien])
                  + QString("\nGiftige Reptilien: ")
                  + QString::number(list[Index_T::Giftige_Reptilien]);
    QMessageBox msgBox(this);
    msgBox.setText(str);
    msgBox.exec();
}

void TierWindow::updateSort(std::vector<Spezies*>& display) {
    int Index = ui->Sort->currentIndex() - 1;
    int Order = ui->AZ->currentIndex();
    int Referenz = ui->Referenz->text().toInt();
    cout << "updateSort is called" << endl;
    manager.Sort_Tier(static_cast<Sort_Tier_Index>(Index), static_cast<Sort_Type>(Order), Referenz, display);
}
