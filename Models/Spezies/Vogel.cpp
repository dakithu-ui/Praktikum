#include "Vogel.h"

void Vogel::serialize(QJsonObject& json) const {
    json.insert("typ", QString("Vogel"));
    Spezies::serialize(json);
    json.insert("zugvogel", m_zugvogel);
    json.insert("flugreichweite", m_flugreichvveite);
    json.insert("fluegelspannweite", m_fluegelspannvveite);
}

void Vogel::deserialize(const QJsonObject& json) {
    Spezies::deserialize(json);
    m_zugvogel = json["zugvogel"].toBool();
    m_flugreichvveite = json["flugreichweite"].toDouble();
    m_fluegelspannvveite = json["fluegelspannweite"].toDouble();
}

void Vogel::print(std::ostream& os) const {
    Spezies::print(os);
    os << "\nzugvogel: " << m_zugvogel
       << "\nflugreichweite: " << m_flugreichvveite
       << "\nfluegelspannweite: " << m_fluegelspannvveite;
}

void Vogel::updateStatistik(std::vector<int>& list) {
    Spezies::updateStatistik(list);
    list[2] += 1;
}