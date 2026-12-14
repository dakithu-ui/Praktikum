#include "tierdialog.h"
#include "ui_tierdialog.h"

TierDialog::TierDialog(Manager& m, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TierDialog)
    , manager(m)
{
    ui->setupUi(this);
    connect(ui->comboBox, &QComboBox::currentIndexChanged, [this](int i) {Stackchange(i);});
    connect(ui->buttonBox, &QDialogButtonBox::accepted, this, &TierDialog::accept);
    connect(ui->buttonBox, &QDialogButtonBox::rejected, this, &TierDialog::reject);
}

TierDialog::~TierDialog()
{
    delete ui;
}

void TierDialog::loadfrom(const std::unique_ptr<Spezies>& Tier) {
    QJsonObject json;
    Tier->serialize(json);

    ui->comboBox->setDisabled(1);

    ui->Bezeichnung->setText(json["bezeichnung"].toString());
    ui->Anzahl->setText(QString::number(json["anzahl"].toInt()));
    ui->Gefahrdet->setChecked(json["gefaehrdet"].toBool());
    ui->Raubtier->setChecked(json["raubtier"].toBool());

    if (json["typ"] == "Vogel") {
        ui->comboBox->setCurrentIndex(0);
        ui->stackedWidget->setCurrentIndex(0);

        ui->Box1_3->setChecked(json["zugvogel"].toBool());
        ui->Box2_3->setText(QString::number(json["flugreichweite"].toDouble()));
        ui->Box3_3->setText(QString::number(json["fluegelspannweite"].toDouble()));
    } else if (json["typ"] == "Saeugetier") {
        ui->comboBox->setCurrentIndex(1);
        ui->stackedWidget->setCurrentIndex(1);

        ui->Box1->setCheckable(json["rudelTier"].toBool());
        ui->Box2->setText(QString::number(json["tragzeit"].toInt()));
        ui->Box3->setText(QString::number(json["durchschnittsgewicht"].toDouble()));
    } else if (json["typ"] == "Reptil") {
        ui->comboBox->setCurrentIndex(2);
        ui->stackedWidget->setCurrentIndex(2);

        ui->Box1_2->setChecked(json["giftig"].toBool());
        ui->Box2_2->setText(QString::number(json["optimaleTemperatur"].toDouble()));
        ui->Box3_2->setChecked(json["wechselwarm"].toBool());
    }
}

void TierDialog::Stackchange(int i) {
    ui->stackedWidget->setCurrentIndex(i);
}

void TierDialog::saveTo(const std::unique_ptr<Spezies>& Tier) {
    QJsonObject json;
    QString typ = ui->comboBox->currentText();
    json.insert("typ", typ);
    json.insert("bezeichnung", ui->Bezeichnung->text());
    json.insert("anzahl", ui->Anzahl->text().toInt());
    json.insert("gefaehrdet", ui->Gefahrdet->isChecked());
    json.insert("raubtier", ui->Raubtier->isChecked());
    if (typ == "Vogel") {
        json.insert("zugvogel", ui->Box1_3->isChecked());
        json.insert("flugreichweite", ui->Box2_3->text().toDouble());
        json.insert("fluegelspannweite", ui->Box3_3->text().toDouble());
    } else if (typ == "Saeugetier") {
        json.insert("rudelTier", ui->Box1->isChecked());
        json.insert("tragzeit", ui->Box2->text().toInt());
        json.insert("durchschnittsgewicht", ui->Box3->text().toDouble());
    } else if (typ == "Reptil") {
        json.insert("giftig", ui->Box1_2->isChecked());
        json.insert("optimaleTemperatur", ui->Box2_2->text().toDouble());
        json.insert("wechselwarm", ui->Box3_2->isChecked());
    }

    Tier->deserialize(json);
}

QString TierDialog::getTyp() {
    return ui->comboBox->currentText();
}