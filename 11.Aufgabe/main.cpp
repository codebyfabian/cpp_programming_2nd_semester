
#include <iostream>
#include <string>
using namespace std;

class A {
public:
    void method_1() {
        cout << "A::method_1()" << endl;
    }
    void method_2(double d) {
        cout << "A::method_2(double)" << endl;
    }
    void method_2(string s) {
        cout << "A::method_2(string)" << endl;
    }
    void method_3(char c) {
        cout << "A::method_3(char)" << endl;
    }
    void method_3(string s) {
        cout << "A::method_3(string)" << endl;
    }
};

class B : public A {
public:
    void method_2(int i) {
        cout << "B::method_2(int)" << endl;
    }
    void method_3(int i) {
        cout << "B::method_3(int)" << endl;
    }
    void method_3(string s) {
        cout << "B::method_3(string)" << endl;
    }
};

int main(int argc, char *argv[]) {
    A a;
    B b;
    cout << "a.method_1() ";
    a.method_1();		// a) keine Fehlermeldung;	b) Ausgabe: a.method_1(): A::method_1()
    cout << "b.method_1() ";
    b.method_1();       // a) keine Fehlermeldung b) Ausgabe: b.method_1(): A::method_1()
    cout << "a.method_2(1.2) ";
    a.method_2(1.2);   //a) keine Fehlermeldung b) Ausgabe: a.method_2(): A::method_2(double)
    cout << "b.method_2(1.2) ";
    b.method_2(1.2); //a) Fehlermeldung  b) Ausgabe:  B::method_2(int)
    cout << "a.method_2(1) ";
    a.method_2(1);  //a) keine Fehlermeldung b) Ausgabe: b.method_2(): A::method_2(double)
    cout << "b.method_2(1) ";
    b.method_2(1);   //a) keine Fehlermeldung b)Ausgabe:  B::method_2(int)
    cout << "a.method_2('c') ";
    a.method_2('c'); //a) keine Fehlermeldung b) Ausgabe: A::method_2(double)
    cout << "b.method_2('c') ";
    b.method_2('c'); //a) keine Fehlermeldung b)Ausgabe: B::method_2(int)
    cout << "a.method_2(''string'') ";
    a.method_2("string"); //a) keine Fehlermeldung b)Ausgabe: A::method_2(string)
    cout << "b.method_2(''string'') ";
    //b.method_2("string"); //a) Fehlermeldung b) keine Ausgabe
    cout << "a.method_3(1) ";
    a.method_3(1); //a) keine Fehlermeldung b)  Ausgabe: A::method_3(char)
    cout << "b.method_3(1) ";
    b.method_3(1); //a) keine Fehlermeldung b)Ausgabe: B::method_3(int)
    cout << "a.method_3('c') ";
    a.method_3('c'); //a) keine Fehlermeldung b)Ausgabe:  A::method_3(char)
    cout << "b.method_3('c') ";
    b.method_3('c'); //a) keine Fehlermeldung b)Ausgabe: B::method_3(int)
    cout << "a.method_3(''string'') ";
    a.method_3("string"); //a) keine Fehlermeldung b)Ausgabe:  A::method_3(string)
    cout << "b.method_3(''string'') ";
    b.method_3("string"); //a) keine Fehlermeldung b)Ausgabe: B::method_3(string)
    return 0;
}

//Aufgabe c)
//Funktion      | überlädt, verdeckt oder redefiniert.| Funktion
//-------------------------------------------------------------------
/*Begriffserklärung :
 * 1. Verdecken: ELternklasse hat eine Methode definiert, die erbende Kindklasse hat eine Methode mit dem gleichen
 * Namen definiert. Diese Methode in der Kindklasse verdeckt die Methode der Elternklasse, was bedeutet, dass die Methode
 * aus der Elternklasse nicht dirket in der Kindklasse zugänglich ist.
 *
 * 2. Redefinieren: Dies bedeutet eine bereits vorhandene Methode aus der Elternklasse zu spezifizieren.
 * Man definiert die verbesserte Methode in der erbenden Kindklasse mit gelichem Namen und gleicher Signatur.
 * Normalerweise würde man zusätlich das Schlüsselwort "override" benutzen um zu verdeutlichen das es sich hier um
 * Redefinieren handelt.
 *
 * Redefinieren und Verdecken kann leicht verwechselt werden.
 *
 * Überladung: Überladen bedeutet, dass es Methoden mit dem gleichen Namen gibt, aber mit unterschiedlichen Parametern,
 * also mit unterschiedlicher Signatur der Methode. Allein unterschiedliche Rückgabetypen reichen nicht aus.
 * Es wird automatisch die best passende Methode ausgewählt.
 * */

// 1.void method_2(string s)   überlädt   void method_2(double d)
// 2.void method_3(string s) überlädt   void method_3(char c)
// 3.void method_3(string s)  überlädt void method_3(int i)
// 4.kindklasse void method_3(string s) verdeckt  void method_3(string s) elternklasse
//
//
//
//
//
//