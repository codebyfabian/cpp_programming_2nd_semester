#include <iostream>
#include <array>

using namespace std; // Vereinfachung, damit man auf alle Namen der Standartbibliothek zugreifen kann.

int main() {
    cout << "Anzahl eingeben:" << endl;  // Ausgabe

    int count;
    cin >> count;

    array <int, 10 > zahlen;  // Array deklarieren

    for (int i = 0; i < count; ++i) {
        cout << "Zahl eingeben: " << endl;
        cin >> zahlen[i];
    }
    int sum = 0;
    float average;
    for (int i = 0; i < count; ++i) {
        sum = sum + zahlen[i];
        cout << "Zahl["  << i << "]: " << zahlen[i] << endl;
    }

    average = static_cast<float >(sum)/ count;   // Durchschnitt berechnen

    cout << "Durchschnitt: " << average << endl;



    return 0;
}
