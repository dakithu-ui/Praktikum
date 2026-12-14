#include "Angesteller.h"

void Angesteller::serialize(QJsonObject& json) const {
    json.insert("vorname", m_vorname);
    json.insert("nachname", m_nachname);
    json.insert("personalnummer", m_personalnummer);
    json.insert("stundenzahl", m_stundenzahl);
    json.insert("gehalt", gehalt);
}

void Angesteller::deserialize(const QJsonObject& json) {
    m_vorname = json["vorname"].toString();
    m_nachname = json["nachname"].toString();
    m_personalnummer = json["personalnummer"].toInt();
    m_stundenzahl = json["stundenzahl"].toInt();
    gehalt = json["gehalt"].toDouble();
}

QStringList Angesteller::getInfo() {
    QStringList l;
    l.push_back(m_vorname);
    l.push_back(m_nachname);
    l.push_back(QString::number(m_personalnummer));
    l.push_back(QString::number(m_stundenzahl));
    l.push_back(QString::number(gehalt));
    return l;
}

void Angesteller::print(std::ostream& os) const {
    os << "vorname: "
       << m_vorname.toStdString()
       << "\nnachname: "
       << m_nachname.toStdString()
       <<"\npersonalnummer: "
       << m_personalnummer
       << "\nstundenzahl: "
       << m_stundenzahl
       << "\ngehalt: "
       << gehalt;
}

void Angesteller::updateStatistik(std::vector<int>& list) const {
    list[Index_P::i_Angestelle] += 1;
}

QString Angesteller::getnachname() const {
    return m_nachname;
}

QString Angesteller::getvorname() const {
    return m_vorname;
}

int Angesteller::getpersonalnummer() const {
    return m_personalnummer;
}

int Angesteller::getstundenzahl() const {
    return m_stundenzahl;
}

double Angesteller::getgehalt() const {
    return gehalt;
}