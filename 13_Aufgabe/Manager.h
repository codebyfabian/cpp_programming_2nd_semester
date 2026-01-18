#pragma once
#include <string>
using namespace std;


/* HIER */
#include "Employee.h"

class Manager : public Employee

{
    double _salary;

public:
    /*Deklaration*/

    Manager(const string, const string, double);
    double get_income() const;
    void print() const;
};