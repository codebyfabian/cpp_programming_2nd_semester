
#include<iostream>
using namespace std;

class Date {

    int _day, _month, _year;

public:
    //Konstruktor
    Date(int day = 0, int month = 0, int year = 0){
        _day = day;
        _month = month;
        _year = year;
    };

    // 1. Operator
    Date operator+(int days){
        int totalDays = _day + days;
        int newYear = _year + totalDays / 360;
        totalDays %= 360;
        int newMonth = _month + totalDays / 30;
        totalDays %= 30;
        int newDay = totalDays;

        if (newMonth > 12) {
            newYear += newMonth / 12;
            newMonth %= 12;
        }

        return Date(newDay, newMonth, newYear);
    }



    // 2. Operator
    friend ostream & operator<<(ostream &os, const Date & date){
        return os << date._day <<"."<< date._month <<"." <<date._year;
    }


};


int main(int argc, char *argv[])
{
    Date begin_task = Date(26,10,2023);
    cout << "Die Aufgabe beginnt am " << begin_task << endl;
    Date end_task = begin_task + 6;
    cout << "Die Aufgabe endet am " << end_task << endl;
    Date one_year_and_one_month_later = begin_task + 390;
    cout << "Ein Jahr und ein Monat nach Aufgabenbeginn ist der " << one_year_and_one_month_later << endl;
    Date three_years_and_eleven_months_later = begin_task + 1410;
    cout << "Drei Jahre und 11 Monate nach Aufgabenbeginn ist der " << three_years_and_eleven_months_later << endl;
}

