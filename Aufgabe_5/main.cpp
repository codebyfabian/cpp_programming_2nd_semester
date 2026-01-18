#include<iostream>
using namespace std;

// hier die Klasse Punkt implementieren

class Point{
private:
    double x;
    double y;
public:
    double get_x()  {
        return x;
    }

    void set_x(double x) {
        Point::x = x;
    }

    double get_y() {
        return y;
    }

    void set_y(double y) {
        Point::y = y;
    }

    void print(){
        cout << "print-Methode:" << endl;
        cout << "X = " << x << endl;
        cout << "Y = " << y << endl;
    }



};

int main(int argc, char* argv[]) {
    Point p;
    p.set_x(1);
    p.set_y(10.5);
    p.print();
    p.set_x(5);
    cout << "X ohne print(): " << p.get_x() << endl;
    cout << "Y ohne print(): " << p.get_y() << endl;
    return 0;
}

