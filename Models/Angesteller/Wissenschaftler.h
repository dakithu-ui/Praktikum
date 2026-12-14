#ifndef VVISSENSCHAFTLER_H
#define VVISSENSCHAFTLER_H

#include "Angesteller.h"

class VVissenschaftler: virtual public Angesteller {
private:
    QString m_fachgebiet;
    int m_anzahlStudien;
public:
    VVissenschaftler(QString nachname, QString vorname, int personalnummer, int stundenzahl, double gehalt, QString fachgebiet, int anzahlStudien) :
        Angesteller(nachname,vorname,  personalnummer,  stundenzahl,  gehalt),
        m_fachgebiet(fachgebiet),
        m_anzahlStudien(anzahlStudien) {};
    VVissenschaftler() :
        Angesteller("", "", 0, 0, 0),
        m_fachgebiet(""),
        m_anzahlStudien(0) {};

    ~VVissenschaftler() override = default;
    void serialize(QJsonObject& json) const override;
    void deserialize(const QJsonObject& json) override;

    void updateStatistik(std::vector<int>& list) const override;
};

#endif // VVISSENSCHAFTLER_H
