#pragma once
#include <vector>
using namespace std;

#include "Patient.h"

class Krankenhaus
{
    string name;
    const int anzahlBetten;
    vector<Patient *> patienten;

public:
    Krankenhaus(string, int);
    void liefereEin(Patient *_patient);
    bool entlasse(int id);
    void gebePatientenAus() const;
};