#include <string>
#include <iostream>
#include <iomanip>
using namespace std;



int main(int argc, char* argv[]) {
    double d = 1.234;
    cout << " Nr Oct  Hex String  Fixed     Scientific " << endl;
    for (int k = 1; k < 11; k++)
    {
        cout << setw(3)<< k;
        cout << setw(4) << oct << showbase<< k << dec;
        cout << setw(5) <<hex << k << dec << " ";  //
        cout << noshowbase<< left << setw(7)<<setfill('+') <<  string(k % 5 + 1, '*')  << " " << right << setfill(' ');
        cout <<setw(9) <<internal << fixed << setprecision(3)<<  showpos << d <<noshowpos << right;
        cout << uppercase << setw(11)<< scientific << setprecision(3) << d << nouppercase;
        d = d*-2;

        cout << endl;
    }
    return 0;
}

