#pragma once
#include <string>
using namespace std;

class Person
{
protected:
    static int idGenerator;
    const int id;
    string name;

public:
    Person(string _name); //_name ist optional bei der Deklaration.
    int gebeIdZurueck() const;
    bool operator==(const Person &p) const;
};