#include <iostream>
#include <string>
#include <vector>
#include <exception>

using namespace std;

// Eigene Exceptionklasse "MyException"
// abgeleitet von Exception
class MyException : public exception {
protected:
    string _errorString;
public:
    MyException(string fileName, int lineNumber, string description) {  //parametrisierten Konstruktor erstellen
        _errorString = "Fehler '" + description + "' aufgetreten in Datei " + fileName + ", Zeile: " + to_string(lineNumber) + ".";
    }

    virtual const char *what() const noexcept override {  // what Methode aus der Exception überschreiben und mit override überprüfen ; noexcept bedeutet mit Sicherheit kein Fehler
        return _errorString.c_str();
    }
};

// Eigene Exceptionklasse "ElefantMeetsMouse"
// abgeleitet von MyException
class ElefantMeetsMouse : public MyException {
public:
    ElefantMeetsMouse(string fileName, int lineNumber, string description)
            : MyException(fileName, lineNumber, description) {}
};

// Klasse der Tiere
class Animal {
    // Name des Tiers
    string _name;

public:
    // Konstruktor
    Animal() {
        cout << "Bitte Namen des Tieres eingeben: ";
        cin >> _name;
    };

    // virtuelle print-Funktion
    virtual void print(bool nl) const {
        cout << _name;
        if (nl) {
            cout << endl;
        }
    }

    virtual Animal *clone() const = 0;  //Abstrakte Methode //Rein Virtuell
};

// Klasse "Elefant"
// abgeleitet von Animal
class Elefant : public Animal {
public:
    Animal *clone() const override {
        return new Elefant(*this);
    }
};

// Klasse "Tiger"
// abgeleitet von Animal
class Tiger : public Animal {
public:
    Animal *clone() const override {
        return new Tiger(*this);
    }
};

// Klasse "Mouse"
// abgeleitet von Animal
class Mouse : public Animal {
public:
    Animal *clone() const override {
        return new Mouse(*this);
    }
};

class Zoo {
    // Name des Zoos
    string _name;
    // Die Tiere werden in einem Vektor gespeichert
    vector<Animal *> animals;

public:
    // Konstruktor
    Zoo() {
        // Name zuweisen
        cout << "Bitte Name des Zoos eingeben: ";
        cin >> _name;
        // Wenn der String kuerzer als 4 Zeichen ist,
        // dann MyException werfen
        // Nutzen Sie die Praeprozessormakros __LINE__ und __FILE__
        if (_name.length() < 4) {
            throw MyException(__FILE__, __LINE__ + 62, "Zooname zu kurz");
        } else {
            // Ansonsten, den 5. Buchstaben des Namens gross machen
            _name.at(4) = toupper(_name.at(4));
        }
    }

    // Ein Tier dem Zoo hinzufuegen
    void add_animal(const Animal &animal) {
        // Wenn ein Elefant nach einer Maus eingefuegt wird, oder anders herum
        // dann Ausnahme werfen
        // Nutzen Sie die Praeprozessormakros __LINE__ und __FILE__
        if (!animals.empty()) {
            if ((typeid(*animals.back()) == typeid(Elefant) && typeid(animal) == typeid(Mouse)) ||
                (typeid(*animals.back()) == typeid(Mouse) && typeid(animal) == typeid(Elefant))) {
                throw ElefantMeetsMouse(__FILE__, __LINE__ + 66, "Elefant trifft auf Maus");
            }
        }

        // sonst Tier hinzufuegen
        animals.push_back(animal.clone());
    }

    // Alle Zootiere ausgeben
    void print() const {
        for (Animal *animal: animals) {
            animal->print(true);
        }
    }
};

int main(int argc, char *argv[]) {
    char choice;
    string name;

    // Ausnahmepruefung aktivieren
    try {
        Zoo zoo;
        do {
            cout << endl
                 << "Bitte Tierart auswaehlen:" << endl;
            cout << "1 = Elefant" << endl;
            cout << "2 = Tiger" << endl;
            cout << "3 = Maus" << endl;
            cout << "e = Ende mit Eingabe" << endl;
            cout << "Eingabe: ";
            cin >> choice;
            switch (choice) {
                case '1': {
                    Elefant elefant = Elefant();
                    zoo.add_animal(elefant);
                    break;
                }
                case '2': {
                    Tiger tiger = Tiger();
                    zoo.add_animal(tiger);
                    break;
                }
                case '3': {
                    Mouse mouse = Mouse();
                    zoo.add_animal(mouse);
                    break;
                }
                case 'e':
                    break;
                default:
                    // Einen String als Ausnahme werfen
                    // HIER
                    throw string("Fehlerhafte Eingabe!");
            }

            cout << endl;
            zoo.print();
        } while (choice != 'e');
    }
        // Ausnahmen auffangen
        // Speziellste Ausnahme auffangen und ausgeben
    catch (ElefantMeetsMouse &e) {
        cout << e.what() << endl;
    }
        // MyException auffangen und ausgeben
    catch (MyException &e) {
        cout << e.what() << endl;
    }
        // Alle anderen Standardausnahmen auffangen und ausgeben
    catch (exception &e) {
        cout << "Standardausnahme: ";
        cout << e.what() << endl;
    }
        // Alle Strings auffangen und ausgeben
    catch (const string &e) {
        cout << e << endl;
    }
        // Alle anderen Ausnahmen auffangen
    catch (...) {
        cout << "Unbekannter Fehler" << endl;
    }

    return 0;
}

















