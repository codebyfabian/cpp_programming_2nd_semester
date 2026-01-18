#include "Krankenhaus.h"
#include "EinlieferungsException.h"
#include <algorithm>

Krankenhaus::Krankenhaus(string _name, int _anzahlBetten) : name(_name), anzahlBetten(_anzahlBetten){};

void Krankenhaus::liefereEin(Patient *_patient)
{
    if (find(patienten.begin(), patienten.end(), _patient) != patienten.end())
    {
        throw EinlieferungsException("Patient bereits enthalten");
    }
    else if (patienten.size() >= anzahlBetten)
    {
        throw EinlieferungsException("Keine Betten mehr frei")
    }
    else
    {
        patienten.push_back(_patient);
    }
};

bool Krankenhaus::entlasse(int id) {
    // Nicht von der Aufgabe gefordert
};

void Krankenhaus::gebePatientenAus() const
{
    for (auto p : patienten)
    {
        p->gebePatientenAkteAus();
    }
};