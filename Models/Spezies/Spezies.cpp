#include "Spezies.h"

void Spezies::serialize(QJsonObject& json) const {
    json.insert("bezeichnung", QString::fromStdString(m_bezeichnung));
    json.insert("anzahl", m_anzahl);
    json.insert("gefaehrdet", m_gefaehrdet);
    json.insert("raubtier", m_raubtier);
}

void Spezies::deserialize(const QJsonObject& json) {
    m_bezeichnung = json["bezeichnung"].toString().toStdString();
    cout << m_bezeichnung << endl;
    m_anzahl = json["anzahl"].toInt();
    m_gefaehrdet = json["gefaehrdet"].toBool();
    m_raubtier = json["raubtier"].toBool();
}

QStringList Spezies::getInfo() const {
    QStringList t;
    t.push_back(QString::fromStdString(m_bezeichnung));
    t.push_back(QString::number(m_anzahl));
    t.push_back(m_gefaehrdet ? "Ja" : "Nein");
    t.push_back(m_raubtier ? "Ja" : "Nein");
    return t;
}

void Spezies::print(std::ostream& os) const {
    os << "bezeichnung: " << m_bezeichnung << "\nanzahl: " << m_anzahl << "\ngefaehrdet: " << m_gefaehrdet << "\nraubtier: " << m_raubtier;
}

void Spezies::updateStatistik(std::vector<int>& list) {
    list[0] += 1;
}

QString Spezies::getBezeichnung() {
    return QString::fromStdString(m_bezeichnung);
}

int Spezies::getAnzahl() {
    return m_anzahl;
}