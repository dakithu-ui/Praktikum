#ifndef REPTIL_H
#define REPTIL_H



#include "Spezies.h"

class Reptil: virtual public Spezies{
private:
    bool m_giftig;
    double m_optimaleTemperatur;
    bool m_vvechselvvarm;
public:
    Reptil(std::string m_bezeichnung, bool m_gefaehrdet, bool m_raubtier, int m_anzahl, int m_alter, bool m_giftig, double m_optimaleTemperatur, bool m_vvechselvvarm):
        Spezies(m_bezeichnung, m_gefaehrdet, m_raubtier, m_anzahl, m_alter),
        m_giftig(m_giftig),
        m_optimaleTemperatur(m_optimaleTemperatur),
        m_vvechselvvarm(m_vvechselvvarm)
    {};
    Reptil() :
        Spezies("", false, false, 0, 0),
        m_giftig(false),
        m_optimaleTemperatur(0),
        m_vvechselvvarm(0)
    {};

    ~Reptil() override = default;
    void serialize(QJsonObject& json) const override;
    void deserialize(const QJsonObject& json) override;
    void print(std::ostream& os) const override;
    void updateStatistik(std::vector<int>& string) override;
};

#endif // REPTIL_H
