#ifndef RANGER_H
#define RANGER_H

#include "Angesteller.h"

class Ranger : virtual public Angesteller{
private:
    QString m_revier;
    QString m_einsatzbereich;
public:
    Ranger(QString nachname, QString vorname, int personalnummer, int stundenzahl, double gehalt, QString revier, QString einsatzbereich) :
        Angesteller(nachname,vorname,  personalnummer,  stundenzahl,  gehalt),
        m_revier(revier),
        m_einsatzbereich(einsatzbereich)  {};
    Ranger() :
        Angesteller("", "", 0, 0, 0),
        m_revier(""),
        m_einsatzbereich("") {};
    ~Ranger() override = default;
    void serialize(QJsonObject& json) const override;
    void deserialize(const QJsonObject& json) override;

    void updateStatistik(std::vector<int>& list) const override;
};

#endif // RANGER_H
