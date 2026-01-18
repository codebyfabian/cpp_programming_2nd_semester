#include "Person.h"

Person::Person(string _name) : name(_name), id(idGenerator++){}; // id ist const, deshalb muss es über die Initialisierungsliste initialisiert werden.

int Person::gebeIdZurueck() const
{
    return id;
};

bool Person::operator==(const Person &p) const
{
    return this->id == p.id;
};

int Person::idGenerator = 1;