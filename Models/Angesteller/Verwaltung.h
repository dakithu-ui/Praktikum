#ifndef VERVVALTUNG_H
#define VERVVALTUNG_H

#include "Angesteller.h"

class Vervvaltung : virtual public Angesteller {
private:
    QString m_abteilung;
    QString m_buero;
public:
    Vervvaltung(QString nachname, QString vorname, int personalnummer, int stundenzahl, double gehalt, QString abteilung, QString buro) :
        Angesteller(nachname,vorname,  personalnummer,  stundenzahl,  gehalt),
        m_abteilung(abteilung),
        m_buero(buro) {};
    Vervvaltung() :
        Angesteller("", "", 0, 0, 0),
        m_abteilung(""),
        m_buero("") {};
    ~Vervvaltung() override = default;
    void serialize(QJsonObject& json) const override;
    void deserialize(const QJsonObject& json) override;

    void updateStatistik(std::vector<int>& list) const override;
};

#endif // VERVVALTUNG_H
