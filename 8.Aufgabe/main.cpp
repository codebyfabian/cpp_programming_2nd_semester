
#include <iostream>
using namespace std;

// Klasse Point und Circle implementieren

class Point{
    double _x,_y;
public:
    Point(double x = 0.0, double y = 0.0){
        _x = x;
        _y = y;
    }

     void move(double dx, double dy){
        _x = _x + dx;
        _y = _y + dy;
    }

    void set_x(double x) {
        _x = x;
    }

    void set_y(double y) {
        _y = y;
    }

    double get_x() const {
        return _x;
    }

    double get_y() const {
        return _y;
    }

    void print(bool newLine = true){

        if(newLine){
            cout << "(" << _x << ", " << _y << ")" << endl;
        }else{
            cout << "(" << _x << ", " << _y << ")";
        }

    }




};


class Circle{

    Point _centre;
    double _radius;

public:

    Circle(Point p,double r = 1){
         _centre = p;
        _radius = r;
    }
    void move(double dx, double dy) {
        _centre.move(dx,dy);
    }
    void set_centre(const Point &centre) {
        _centre = centre;
    }

    void set_radius(double radius) {
        _radius = radius;
    }

    const Point &getCentre() const {
        return _centre;
    }

    double getRadius() const {
        return _radius;
    }

    void print(bool newLine = true){

        if(newLine){
            cout << "[";
            _centre.print(false);
             cout << ", " << _radius << "]"<<endl;
        }else{
            cout << "(";
            _centre.print(false);
            cout << ", " << _radius << "]";
        }

    }

};

// Hauptprogramm
int main(int argc, char *argv[])
{
    Point p;
    Circle c(p);
    cout << "Ausgabe 1:" << endl;
    p.print();
    c.print();
    p.set_x(1.1);
    p.set_y(2.2);
    c.set_centre(p);
    c.set_radius(3.3);
    cout << "Ausgabe 2:" << endl;
    p.print(false);
    cout << " == (" << p.get_x() << ", " << p.get_y() << ")"
         << endl;
    c.print();
    p.move(1.0, 1.0);
    c.move(2.0, 2.0);
    cout << "Ausgabe 3:" << endl;
    p.print();
    c.print();
    return 0;
}

