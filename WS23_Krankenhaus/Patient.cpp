#include <iostream>
using namespace std;
#include "Patient.h"

Patient::Patient(string _name) : Person(_name), diagnose("unbekannt"), behandlung("keine") {};

bool Patient::behandeln(string _behandlung)
{
    if (behandlung == "keine")
    {
        behandlung = _behandlung;
        return true;
    }
    else
    {
        return false;
    }
};

void Patient::definiereDiagnose(string _diagnose)
{
    diagnose = _diagnose;
};

string Patient::gebeBehandlungZurueck() const
{
    return behandlung;
};

void Patient::gebePatientenAkteAus() const
{
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Diagnose: " << diagnose << endl;
    cout << "Behnadlung: " << behandlung << endl;
};