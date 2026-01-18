#include <iostream>
using namespace std;
int function(int i_1)
{
    cout << "Funktion  1: i_1=" << i_1 << endl;
    return 0;
}
/*Funktion wird nicht benötigt, da sie kein rückgabe Typ besitzt. In Zeile 67 braucht man eine Rückgabe */
//void function(int i_1)
//{
//    cout << "Funktion  2: i_1=" << i_1 << endl;
//}

/*Funktion wird nicht benötigt, da sie identisch zur Funktion 1 ist und sich beide nur im Rückgabetyp unterscheiden.
 * beide lesen die gleiche Art von Parameter ein.*/
//char function(int i_1)
//{
//    cout << "Funktion  3: i_1=" << i_1 << endl;
//    return 'a';
//}

/*Funttion wird nicht benötigt, da in der Main nicht mit der Referenz gearbeitet wird.*/
//int function(int &i_1)
//{
//    cout << "Funktion  4: i_1=" << i_1 << endl;
//    return 1;
//}
int function(int i_1, int i_2)
{
    cout << "Funktion  5: i_1=" << i_1 << " i_2=" << i_2 << endl;
    return 1;
}
int function(char c_1, int i_1)
{
    cout << "Funktion  6: c_1=" << c_1 << " i_1=" << i_1 << endl;
    return 1;
}

/*Funktion wird nicht benötigt, da sie identisch zur Funktion 5 ist und sich lediglich mit den Defaultparametern unterscheiden.
 * Die Defaultparameter aber nicht benötigt werden.*/
//int function(int i_1, int i_2 = 0)
//{
//    cout << "Funktion  7: i_1=" << i_1 << " i_2=" << i_2 << endl;
//    return 1;
//}
int function(double d_1, int i_1, char c_1 = 'a')
{
    cout << "Funktion  8: d_1=" << d_1 << " i_1=" << i_1 << " c_1=" << c_1 << endl;
    return 1;
}
int function(double d_1, double d_2 = 1.1, int i_1 = 0)
{
    cout << "Funktion  9: d_1=" << d_1 << " d_2=" << d_2 << " i_1=" << i_1 << endl;
    return 1;
}

/*Funktion wird nicht benötigt, da der Aufbau der Funtkion falsch ist.
 * Defaultwerte wurden falsch eingelesen. char c_1 müsste ebenfalls ein Defaultwert sein.*/
//int function(double d_1, double d_2 = 1.1, char c_1)
//{
//    cout << "Funktion 10: d_1=" << d_1 << " d_2=" << d_2 << " c_1=" << c_1 << endl;
//    return 1;
//}
int function(char c_1, char c_2, int i_1 = 2, char c_3 = 'c')
{
    cout << "Funktion 11: c_1=" << c_1 << " c_2=" << c_2 << " i_1=" << i_1 << " c_3=" << c_3 << endl;
    return 1;
}
int main(int argc, char* argv[])
{
    int i = 1;
    char c = 'a';
    function(1);
    function(c);
    function(i);
    c = function('a');
    c = 'a';
    function(1, 2);
    function(c, i);
    function(1.0, 2.0);
    function(1.0, 2.0, 1);
    function(1.0, 1, 'a');
    function(1.0, 1);
    function(1.0, static_cast<double>(i));
    function(c, c, i);
    function(c, i);
    return 0;
}

