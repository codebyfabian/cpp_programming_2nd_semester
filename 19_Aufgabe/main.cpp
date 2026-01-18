#include <iostream>
#include <vector>
#include <array>
using namespace std;

class Meal {
protected:
    string _name;
    vector<string> zutaten;

public:
    Meal(const string& name) : _name(name) {}

    virtual void prepare() const = 0;

     void add_topping(const string &zutat) {
        zutaten.push_back(zutat);
    }

};

class Pizza : public Meal {
public:
    Pizza(const string& name) : Meal(name) {}

    void prepare() const override {
        cout << "Pizza " << _name << ". Pizzaboden, belegt mit: " << endl;
        for (const string &zutat : zutaten) {
            cout << "- " << zutat << endl;
        }
    }

//    void add_topping(const string &zutat) override {
//        Meal::add_topping(zutat);
//    }
};

class Burger : public Meal {
public:
    Burger(const string& name) : Meal(name) {}

    void prepare() const override {
        cout << _name << ". Brötchen mit:\n";
        for (const string &zutat : zutaten) {
            cout << "- " << zutat << endl;
        }
    }

//    void add_topping(const string &zutat) override {
//        Meal::add_topping(zutat);
//    }
};

int main(int argc, char* argv[]) {
    Pizza *mista = new Pizza("Mista");
    mista->add_topping("Salami");
    mista->add_topping("Pilzen");  // Korrektur von "Pilzen" zu "Pilze"
    Meal *hawaii = new Pizza("Hawaii");
    hawaii->add_topping("Schinken");
    hawaii->add_topping("Ananas");
    Burger *hamburger = new Burger("Hamburger");
    hamburger->add_topping("Hackfleisch");
    Meal *cheeseburger = new Burger("Cheesburger");
    cheeseburger->add_topping("Hackfleisch");
    cheeseburger->add_topping("Käse");

    array<Meal*, 4> menu = {mista, hawaii, hamburger, cheeseburger};
    for (Meal* g : menu) {
        g->prepare(); //*[1]
    }


    return 0;
}
