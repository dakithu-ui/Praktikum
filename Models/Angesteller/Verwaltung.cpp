#include "Verwaltung.h"

void Vervvaltung::serialize(QJsonObject& json) const {
    json.insert("typ", "Verwaltung");
    Angesteller::serialize(json);
    json.insert("abteilung", m_abteilung);
    json.insert("buero", m_buero);
}

void Vervvaltung::deserialize(const QJsonObject& json) {
    Angesteller::deserialize(json);
    m_abteilung = json["abteilung"].toString();
    m_buero = json["buero"].toString();
}

void Vervvaltung::updateStatistik(std::vector<int>& list) const {
    Angesteller::updateStatistik(list);
    list[Index_P::i_Verwaltung] += 1;
}