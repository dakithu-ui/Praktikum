#include "Ranger.h"

void Ranger::serialize(QJsonObject& json) const {
    json.insert("typ", "Ranger");
    Angesteller::serialize(json);
    json.insert("revier", m_revier);
    json.insert("einsatzbereich", m_einsatzbereich);
}

void Ranger::deserialize(const QJsonObject& json) {
    Angesteller::deserialize(json);
    m_revier = json["revier"].toString();
    m_einsatzbereich = json["einsatzbereich"].toString();
}

void Ranger::updateStatistik(std::vector<int>& list) const {
    Angesteller::updateStatistik(list);
    list[Index_P::i_Ranger] += 1;
}