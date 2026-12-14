#ifndef ANGESTELLER_H
#define ANGESTELLER_H

#include <QtCore>
#include <QJsonArray>
#include <QJsonObject>
#include <QFile>

enum Index_P {
    i_Angestelle,
    i_Ranger,
    i_Verwaltung,
    i_Wissenschaftler
};

class Angesteller{
private:
    QString m_nachname;
    QString m_vorname;
    int m_personalnummer;
    int m_stundenzahl;
    double gehalt;
public:
    Angesteller(QString nachname, QString vorname, int personalnummer, int stundenzahl, double gehalt) :
        m_nachname(nachname),
        m_vorname(vorname),
        m_personalnummer(personalnummer),
        m_stundenzahl(stundenzahl),
        gehalt(gehalt) {};
    virtual void serialize(QJsonObject& json) const;
    virtual void deserialize(const QJsonObject& json);
    virtual ~Angesteller() = default;

    virtual void print(std::ostream& os) const;
    QStringList getInfo();
    virtual void updateStatistik(std::vector<int>& list) const;

    QString getnachname() const;
    QString getvorname() const;
    int getpersonalnummer() const;
    int getstundenzahl() const;
    double getgehalt() const;
};

#endif // ANGESTELLER_H
