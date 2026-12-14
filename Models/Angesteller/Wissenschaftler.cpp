#include "Wissenschaftler.h"

void VVissenschaftler::serialize(QJsonObject& json) const {
    json.insert("typ", "Wissenschaftler");
    Angesteller::serialize(json);
    json.insert("fachgebiet", m_fachgebiet);
    json.insert("anzahlStudien", m_anzahlStudien);
}

void VVissenschaftler::deserialize(const QJsonObject& json) {
    Angesteller::deserialize(json);
    m_fachgebiet = json["fachgebiet"].toString();
    m_anzahlStudien = json["anzahlStudien"].toInt();
}

void VVissenschaftler::updateStatistik(std::vector<int>& list) const {
    Angesteller::updateStatistik(list);
    list[Index_P::i_Wissenschaftler] += 1;
}