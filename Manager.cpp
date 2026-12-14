#include "Manager.h"
#include <cmath>



std::vector<std::unique_ptr<Spezies>>& Manager::getList() {
    return List;
}
std::vector<std::unique_ptr<Angesteller>>& Manager::getList_P() {
    return List_P;
}

void Manager::Tier_Speichern(const QString& filename) {
    QFile File(filename);
    QJsonArray Array;
    for (const auto& Tiere: List) {
        QJsonObject json;
        Tiere->serialize(json);
        Array.append(json);
    }
    if (!File.open(QIODevice::WriteOnly)) {
        throw std::runtime_error("Cannot open file");
    }
    QJsonObject root;
    root.insert("spezies", Array);
    File.write(QJsonDocument(root).toJson());
}

void Manager::Tier_Laden(const QString& filename) {
    QFile File(filename);
    if (!File.open(QIODevice::ReadOnly)) {
        throw std::runtime_error("Cannot open file");
    }

    List.clear();

    QByteArray data = File.readAll();

    QJsonDocument doc = QJsonDocument::fromJson(data);
    QJsonObject root = doc.object();
    QJsonArray array = root["spezies"].toArray();

    for (const QJsonValue& V: array) {
        QJsonObject json = V.toObject();
        QString typ = json["typ"].toString();
        std::unique_ptr<Spezies> temp;
        if (typ == "Vogel") {
            temp = std::make_unique<Vogel>();
            temp->deserialize(json);
        } else if (typ == "Saeugetier") {
            temp = std::make_unique<Saeugetier>();
            temp->deserialize(json);
        } else if (typ == "Reptil") {
            temp = std::make_unique<Reptil>();
            temp->deserialize(json);
        }
        if (temp) {
            List.push_back(std::move(temp));
        }
    }
}

void Manager::Personal_Speichern(const QString& filename) {
    QFile File(filename);
    if (!File.open(QIODevice::WriteOnly)) {
        throw std::runtime_error("Cannot open file");
    }

    QJsonArray Array;
    for (const auto& Tiere: List_P) {
        QJsonObject json;
        Tiere->serialize(json);
        Array.append(json);
    }
    QJsonObject root;
    root.insert("angestellte", Array);
    File.write(QJsonDocument(root).toJson());
}


void Manager::Personal_Laden(const QString& filename) {
    QFile File(filename);
    if (!File.open(QIODevice::ReadOnly)) {
        throw std::runtime_error("Cannot open file");
    }

    List_P.clear();

    QByteArray data = File.readAll();
    QJsonDocument doc = QJsonDocument::fromJson(data);
    QJsonObject root = doc.object();
    QJsonArray array = root["angestellte"].toArray();

    for (const QJsonValue& V: array) {
        QJsonObject json = V.toObject();
        QString typ = json["typ"].toString();
        std::unique_ptr<Angesteller> temp;
        if (typ == "Ranger") {
            temp = std::make_unique<Ranger>();
            temp->deserialize(json);
        } else if (typ == "Verwaltung") {
            temp = std::make_unique<Vervvaltung>();
            temp->deserialize(json);
        } else if (typ == "Wissenschaftler") {
            temp = std::make_unique<VVissenschaftler>();
            temp->deserialize(json);
        }
        if (temp) {
            List_P.push_back(std::move(temp));
        }
    }
}

void Manager::Tier_Add(std::unique_ptr<Spezies>& Tier) {
    List.push_back(std::move(Tier));
}

void Manager::Personal_Add(std::unique_ptr<Angesteller>& Person) {
    List_P.push_back(std::move(Person));
}

template<typename A, typename B>
bool SortforType(A a, B b, Sort_Type t) {
    switch (t) {
    case Ascending:
        return a < b;
    case Descending:
        return a > b;
    default:
        break;
    }
}

void Manager::Sort_Tier(Sort_Tier_Index i, Sort_Type t, int ref, std::vector<Spezies*>& display) {
    switch (i) {
    case Bezeichnung_Sort:
        std::sort(display.begin(), display.end(), [t](const auto& a, const auto& b) {
            return SortforType(a->getBezeichnung(), b->getBezeichnung(), t);
        });
        break;
    case Anzahl_Sort:
        std::sort(display.begin(), display.end(), [t](const auto& a, const auto& b) {
            return SortforType(a->getAnzahl(), b->getAnzahl(), t);
        });
        break;
    case Referenz_Sort:
        std::sort(display.begin(), display.end(), [ref, t](const auto& a, const auto& b) {
            return SortforType(std::abs(a->getAnzahl() - ref), std::abs(b->getAnzahl() - ref), t);
        });
    default:
        break;
    }
}

void Manager::Sort_Personal(Sort_Personal_Index i, Sort_Type t, int ref, std::vector<Angesteller*>& display) {
    switch (i) {
    case Vorname_Sort:
        std::sort(display.begin(), display.end() ,[t](const auto& a, const auto& b) {
            return SortforType(a->getvorname(), b->getvorname(), t);
        });
        break;
    case Nachname_Sort:
        std::sort(display.begin(), display.end() ,[t](const auto& a, const auto& b) {
            return SortforType(a->getnachname(), b->getnachname(), t);
        });
        break;
    case PersonalNummer_Sort:
        std::sort(display.begin(), display.end() ,[t](const auto& a, const auto& b) {
            return SortforType(a->getpersonalnummer(), b->getpersonalnummer(), t);
        });
        break;
    case StundenAnzahl_Sort:
        std::sort(display.begin(), display.end() ,[t](const auto& a, const auto& b) {
            return SortforType(a->getstundenzahl(), b->getstundenzahl(), t);
        });
        break;
    case Gehalt_Sort:
        std::sort(display.begin(), display.end() ,[t](const auto& a, const auto& b) {
            return SortforType(a->getgehalt(), b->getgehalt(), t);
        });
        break;
    case Referenz_Gehalt:
        std::sort(display.begin(), display.end() ,[t, ref](const auto& a, const auto& b) {
            return SortforType(std::abs(a->getgehalt() - ref), std::abs(b->getgehalt() - ref), t);
        });
        break;
    default:
        break;
    }
}