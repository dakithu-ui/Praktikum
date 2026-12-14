#ifndef SPEZIES_H
#define SPEZIES_H

#include <string>
#include <fstream>
#include <iostream>

#include <QtCore>
#include <QJsonArray>
#include <QJsonObject>
#include <QFile>

using std::cout;
using std::endl;

enum Index_T
{
    i_Spezies,
    Saeugetiere,
    i_Vogel,
    Reptilien,
    Giftige_Reptilien
};

class Spezies{
private:
    std::string m_bezeichnung;
    bool m_gefaehrdet;
    bool m_raubtier;
    int m_anzahl;
    double m_alter;
public:
    Spezies(std::string bezeichnung, bool gefaehrdet, bool raubtier, int m_anzahl, double m_alter) :
        m_bezeichnung(bezeichnung),
        m_gefaehrdet(gefaehrdet),
        m_raubtier(raubtier),
        m_anzahl(m_anzahl),
        m_alter(m_alter)
    {};
    virtual ~Spezies() = default;
    virtual void serialize(QJsonObject& Json) const;
    virtual void deserialize(const QJsonObject& Json);

    virtual void print(std::ostream& os) const;
    QStringList getInfo() const;
    virtual void updateStatistik(std::vector<int>& string);

    QString getBezeichnung();
    int getAnzahl();
};

#endif // SPEZIES_H
