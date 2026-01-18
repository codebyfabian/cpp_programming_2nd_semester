
#include <iostream>
#include <string>
using namespace std;

class Customer{
    static int _s_count;
    static int _s_id_generator;
    string _name;
    string _location;
    int _age;
    double _business_done; // Welcher Umsatz gemacht wurde
    int _transaction_count = 0;
    int _id;   // Kundennummer

public:

    Customer(string name = "Hans", int alter = 25 , string location = "Berlin" ){
        _name = name;
        _age = alter;
        _location = location;
        _id = _s_id_generator++;
        _s_count++;
    }


    const string &getName() const {
        return _name;
    }

    const string &getLocation() const {
        return _location;
    }

    int getAge() const {
        return _age;
    }


    void do_business(double amount){
        _transaction_count++;
        _business_done += amount;
    }


    static int get_s_count(){
        return _s_count;
    }

    void print(){
        cout << "Kunde " << _name << " aus " << _location << " (ID = " << _id << ", " << _age << " Jahre) hatte " << _transaction_count << " Transaktion(en) und " << _business_done << " Euro Umsatz" <<endl;
    }

    ~Customer(){
    _s_count--;

    }


};

int Customer ::_s_count;
int Customer :: _s_id_generator = 1;



// Klasse Customer definieren

int main(int argc, char *argv[]) {

    Customer peter = Customer("Peter", 17, "Stuttgart");
    Customer simon = Customer("Simon", 23, "Heilbronn");
    peter.~Customer();
    Customer micheal = Customer("Michael", 21, "Karlsruhe");
    Customer claudia = Customer("Claudia", 30, "Nagold");
    std::cout << "Anzahl Kunden: " << Customer::get_s_count() << std::endl;
    simon.do_business(230);
    simon.do_business(400);
    claudia.do_business(1000);
    micheal.do_business(199);
    simon.do_business(3.99);
    simon.print();
    micheal.print();
    claudia.print();
    claudia.~Customer();
    std::cout << "Anzahl Kunden: " << Customer::get_s_count() << std::endl;
    return 0;
}

