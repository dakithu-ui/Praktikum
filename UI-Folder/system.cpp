#include "system.h"
#include "ui_system.h"

System::System(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::System)
{
    ui->setupUi(this);
    connect(ui->actionTier_Laden_JSON, &QAction::triggered, this, &System::Tier_Laden);
    connect(ui->actionTier_Speichern, &QAction::triggered, this, &System::Tier_Speichern);
    connect(ui->actionPersonal_Laden, &QAction::triggered, this, &System::Personal_Laden);
    connect(ui->actionPersonal_Speichern, &QAction::triggered, this, &System::Personal_Speichern);
    connect(ui->pushButton, &QPushButton::clicked, this, &System::openTierWindow);
    connect(ui->pushButton_2, &QPushButton::clicked, this, &System::openPersonWindow);
}

System::~System()
{
    delete ui;
}

void System::Tier_Laden() {
    Manager.Tier_Laden("Tiere.json");

    if (Tier_Ui) {
        Tier_Ui->Update_Table();
    }
}

void System::Tier_Speichern() {
    Manager.Tier_Speichern("Tiere.json");
    cout << "Tier Speichern" << endl;
}

void System::Personal_Laden() {
    Manager.Personal_Laden("Personal.json");

    if (Person_Ui) {
        Person_Ui->Update_Table();
    }
}

void System::Personal_Speichern() {
    Manager.Personal_Speichern("Personal.json");
    cout << "Personal Speichern" << endl;
}

void System::openTierWindow() {
    if (!Tier_Ui) {
        Tier_Ui = new TierWindow(Manager, this);
        Tier_Ui->setWindowFlag(Qt::Window);
        Tier_Laden();
    } else {
        Tier_Ui->Update_Table();
    }
    Tier_Ui->show();
}

void System::openPersonWindow() {
    if (!Person_Ui) {
        Person_Ui = new PersonWindow(Manager, this);
        Person_Ui->setWindowFlag(Qt::Window);
        Personal_Laden();
    } else {
        Person_Ui->Update_Table();
    }
    Person_Ui->show();
}

