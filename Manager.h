#ifndef MANAGER_H
#define MANAGER_H
#include <iostream>

#include "Models/Spezies/Spezies.h"
#include "Models/Spezies/Reptil.h"
#include "Models/Spezies/Saeugetier.h"
#include "Models/Spezies/Vogel.h"

#include "Models/Angesteller/Angesteller.h"
#include "Models/Angesteller/Ranger.h"
#include "Models/Angesteller/Verwaltung.h"
#include "Models/Angesteller/Wissenschaftler.h"

#include <vector>
#include <memory>
#include <QtCore>

#include <QMessageBox>

using std::cout;
using std::endl;

enum Sort_Type{
    Ascending,
    Descending
};

enum Sort_Tier_Index {
    Bezeichnung_Sort,
    Anzahl_Sort,
    Referenz_Sort
};

enum Sort_Personal_Index {
    Vorname_Sort,
    Nachname_Sort,
    PersonalNummer_Sort,
    StundenAnzahl_Sort,
    Gehalt_Sort,
    Referenz_Gehalt
};

class Manager{
private:
    std::vector<std::unique_ptr<Spezies>> List;
    std::vector<std::unique_ptr<Angesteller>> List_P;
public:
    std::vector<std::unique_ptr<Spezies>>& getList();
    void Tier_Laden(const QString& filename);
    void Tier_Speichern(const QString& filename);
    void Tier_Add(std::unique_ptr<Spezies>& Tier);

    std::vector<std::unique_ptr<Angesteller>>& getList_P();
    void Personal_Laden(const QString& filename);
    void Personal_Speichern(const QString& filename);
    void Personal_Add(std::unique_ptr<Angesteller>& Personal);

    void Sort_Tier(Sort_Tier_Index Index, Sort_Type Type, int ref, std::vector<Spezies*>& display);
    void Sort_Personal(Sort_Personal_Index Index, Sort_Type Type, int ref, std::vector<Angesteller*>& display);
};



#endif // MANAGER_H
