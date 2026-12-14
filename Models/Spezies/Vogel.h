#ifndef VOGEL_H
#define VOGEL_H

#include "Spezies.h"
#include <fstream>

class Vogel: virtual public Spezies{
private:
    bool m_zugvogel;
    double m_flugreichvveite;
    double m_fluegelspannvveite;
public:
    Vogel(std::string m_bezeichnung, bool m_gefaehrdet, bool m_raubtier, int m_anzahl, int m_alter, bool m_zugvogel, double m_flugreichvveite, double m_fluegelspannvveite) :
        Spezies(m_bezeichnung, m_gefaehrdet, m_raubtier, m_anzahl, m_alter),
        m_zugvogel(m_zugvogel),
        m_flugreichvveite(m_flugreichvveite),
        m_fluegelspannvveite(m_fluegelspannvveite)
    {};
    Vogel() : Spezies("", false, false, 0, 0),
        m_zugvogel(false),
        m_flugreichvveite(0),
        m_fluegelspannvveite(0) {};

    ~Vogel() override = default;
    void serialize(QJsonObject& json) const override ;
    void deserialize(const QJsonObject& json) override;
    void print(std::ostream& os) const override;
    void updateStatistik(std::vector<int>& string) override;
};

#endif // VOGEL_H
