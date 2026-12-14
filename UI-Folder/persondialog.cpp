#include "persondialog.h"
#include "ui_persondialog.h"


persondialog::persondialog(Manager& m,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::persondialog)
    ,manager(m)
{
    ui->setupUi(this);
    connect(ui->comboBox, &QComboBox::currentIndexChanged, [this](int i) {Stackchange(i);});
    connect(ui->buttonBox, &QDialogButtonBox::accepted, this, &persondialog::accept);
    connect(ui->buttonBox, &QDialogButtonBox::rejected, this, &persondialog::reject);

}

persondialog::~persondialog()
{
    delete ui;
}

void persondialog::loadfrom(const std::unique_ptr<Angesteller>& Person) {
    QJsonObject json;
    Person->serialize(json);
    ui->comboBox->setDisabled(1);

    ui->Nachname->setText(json["nachname"].toString());
    ui->Vorname->setText(json["vorname"].toString());
    ui->Personalnummer->setText(QString::number(json["personalnummer"].toInt()));
    ui->Stundenzahl->setText(QString::number(json["stundenzahl"].toInt()));
    ui->Gehalt->setText(QString::number(json["gehalt"].toDouble()));

    QString typ = json["typ"].toString();
    if (typ == "Ranger") {
        ui->comboBox->setCurrentIndex(0);
        ui->stackedWidget->setCurrentIndex(0);

        ui->Revier->setText(json["revier"].toString());
        ui->Einsatzbereich->setText(json["einsatzbereich"].toString());
    } else if (typ == "Verwaltung") {
        ui->comboBox->setCurrentIndex(1);
        ui->stackedWidget->setCurrentIndex(1);

        ui->Ableitung1->setText(json["abteilung"].toString());
        ui->Buro1->setText(json["buero"].toString());
    } else if (typ == "Wissenschaftler") {
        ui->comboBox->setCurrentIndex(2);
        ui->stackedWidget->setCurrentIndex(2);

        ui->Fachgebiet->setText(json["fachgebiet"].toString());
        ui->AnzahlStudien->setText(QString::number(json["anzahlStudien"].toInt()));
    }
}

void persondialog::Stackchange(int i) {
    ui->stackedWidget->setCurrentIndex(i);
}

void persondialog::saveTo(const std::unique_ptr<Angesteller>& Person) {
    QJsonObject json;
    QString typ = ui->comboBox->currentText();
    json.insert("typ", typ);
    json.insert("vorname", ui->Vorname->text());
    json.insert("nachname", ui->Nachname->text());
    json.insert("personalnummer", ui->Personalnummer->text().toInt());
    json.insert("stundenzahl", ui->Stundenzahl->text().toInt());
    json.insert("gehalt", ui->Gehalt->text().toDouble());
    if (typ == "Ranger") {
        json.insert("revier", ui->Revier->text());
        json.insert("einsatzbereich", ui->Einsatzbereich->text());
    } else if (typ == "Verwaltung") {
        json.insert("abteilung", ui->Ableitung1->text());
        json.insert("buero", ui->Buro1->text());
    } else if (typ == "Wissenschaftler") {
        json.insert("fachgebiet", ui->Fachgebiet->text());
        json.insert("anzahlStudien", ui->AnzahlStudien->text().toInt());
    }
    cout << typ.toStdString() << endl;
    Person->deserialize(json);
}

QString persondialog::getTyp() {
    return ui->comboBox->currentText();
}