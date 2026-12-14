#include "Reptil.h"

void Reptil::serialize(QJsonObject& json) const {
    json.insert("typ", QString("Reptil"));
    Spezies::serialize(json);
    json.insert("giftig", m_giftig);
    json.insert("optimaleTemperatur", m_optimaleTemperatur);
    json.insert("wechselwarm", m_vvechselvvarm);
}

void Reptil::deserialize(const QJsonObject& json) {
    Spezies::deserialize(json);
    m_giftig = json["giftig"].toBool();
    m_optimaleTemperatur = json["optimaleTemperatur"].toDouble();
    m_vvechselvvarm = json["wechselwarm"].toBool();
}

void Reptil::print(std::ostream& os) const {
    Spezies::print(os);
    os << "\ngiftig: " << m_giftig
       << "\noptimaleTemperatur: " << m_optimaleTemperatur
       << "\nwechselwarm: " << m_vvechselvvarm;
}

void Reptil::updateStatistik(std::vector<int>& list) {
    Spezies::updateStatistik(list);
    list[3] += 1;
    if (m_giftig) {
        list[4] += 1;
    }
}