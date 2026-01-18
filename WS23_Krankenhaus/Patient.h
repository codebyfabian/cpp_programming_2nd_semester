#pragma once
#include "Person.h"

class Patient : public Person
{
    string diagnose;
    string behandlung;
public:
    Patient(string _name);
    bool behandeln(string _behandlung);
    void definiereDiagnose(string _diagnose);
    string gebeBehandlungZurueck() const;
    void gebePatientenAkteAus() const;
};