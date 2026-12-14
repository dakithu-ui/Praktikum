#ifndef SAEUGETIER_H
#define SAEUGETIER_H

#include "Spezies.h"

#include <string>

class Saeugetier: virtual public Spezies{
private:
    bool m_rudelTier;
    int m_tragzeit;
    double m_durchschnittsgevvicht;
public:
    Saeugetier(std::string m_bezeichnung, bool m_gefaehrdet, bool m_raubtier, int m_anzahl, int m_alter, bool m_rudelTier, int m_tragzeit, double m_durchschnittsgevvicht) :
        Spezies(m_bezeichnung, m_gefaehrdet, m_raubtier, m_anzahl, m_alter),
        m_rudelTier(m_rudelTier),
        m_tragzeit(m_tragzeit),
        m_durchschnittsgevvicht(m_durchschnittsgevvicht)
    {};
    Saeugetier() :
        Spezies("", false, false ,0, 0),
        m_rudelTier(false),
        m_tragzeit(0),
        m_durchschnittsgevvicht(0)
    {};

    ~Saeugetier() override = default;
    void serialize(QJsonObject& json) const override;
    void deserialize(const QJsonObject& json) override;
    void print(std::ostream& os) const override;
    void updateStatistik(std::vector<int>& string) override;
};

#endif // SAEUGETIER_H
