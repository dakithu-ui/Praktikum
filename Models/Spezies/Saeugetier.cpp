#include "Saeugetier.h"

void Saeugetier::serialize(QJsonObject& json) const {
    json.insert("typ", QString("Saeugetier"));
    Spezies::serialize(json);
    json.insert("rudelTier", m_rudelTier);
    json.insert("tragzeit", m_tragzeit);
    json.insert("durchschnittsgewicht",m_durchschnittsgevvicht);
}
void Saeugetier::deserialize(const QJsonObject& json) {
    Spezies::deserialize(json);
    m_rudelTier = json["rudelTier"].toBool();
    m_tragzeit = json["tragzeit"].toDouble();
    m_durchschnittsgevvicht = json["durchschnittsgewicht"].toDouble();
}

void Saeugetier::print(std::ostream& os) const {
    Spezies::print(os);
    os << "\nrudelTier: " << m_rudelTier
       << "\ntragzeit: " << m_tragzeit
       << "\ndurchschnittsgewicht: " << m_durchschnittsgevvicht;
}

void Saeugetier::updateStatistik(std::vector<int>& list) {
    Spezies::updateStatistik(list);
    list[1] += 1;
}