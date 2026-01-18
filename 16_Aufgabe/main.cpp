
#include <iostream>
#include <vector>
using namespace std;

class Point
{
    double _x;
    double _y;
public:
    // Konstruktor mit Parametern
    Point(double x = 0.0, double y = 0.0){
        _x = x;
        _y = y;
    }
    // Verschiebt einen Punkt
    void move(double dx, double dy) {
        _x = _x + dx;
        _y = _y + dy;
    }
    // gibt den Punkt auf der Konsole aus
    void print(bool nl = true){
        cout << "(" << _x << ", " << _y << ")" ;
        if (nl)
        {
            cout << endl;
        }
    }
};

// Implementierung Konstruktor

// Implementierung Methoden

class Polygonline{
    vector<Point> _points;
public:
    // Konstruktor
    Polygonline(){
        _points = vector<Point>();
    }
    // Konstruktor mit Parameter
    Polygonline(Point& p){
        _points.push_back(p);
    }
    // gibt die Elemente des Polygons auf der Konsole aus
    void print(bool nl = true);

    // Hängt einen Punkt hinten an
    Polygonline& add_point(Point p){
        _points.push_back(p);
        return *this;
    }
    // Hängt einen zusätzlichen Polygon hinten an
    void append_polygonline(Polygonline& pl){
            for (const auto& point : pl._points) {
                _points.push_back(point);
            }
        }

    // Verschiebt den gesamten Polygon
    void move(double dx, double dy){
        for (auto& point : _points) {
            point.move(dx, dy);
        }
    }

};

// Implementierung Konstruktor

// Implementierung Methoden

void Polygonline::print(bool nl){
    cout << "|";

    for (vector<Point>::size_type i = 0; i < _points.size(); ++i) {
        _points[i].print(false);
        if (i<_points.size()-1)
        {
            cout << " - ";
        }
    }

    cout << "|";

    if (nl)
    {
        cout << endl;
    }
}



int main(int argc, char *argv[])
{
    Point p1(1, 1), p2(2, 2), p3(3, 3), p4(4, 4), p5(5, 5);
    Polygonline l1;
    Polygonline l2(p3);
    cout << "Ausgabe 1:" << endl;
    l1.print();
    l2.print();
    l1.add_point(p1).add_point(p2);
    l2.add_point(p4).add_point(p5);
    cout << "Ausgabe 2:" << endl;
    l1.print();
    l2.print();
    p2.move(0.5, 0.5);
    cout << "Ausgabe 3:" << endl;
    p2.print();
    l1.print();
    l2.print();
    l1.append_polygonline(l2);
    cout << "Ausgabe 4:" << endl;
    l1.print();
    l2.print();
    l1.move(0, 0.5);
    cout << "Ausgabe 5:" << endl;
    l1.print();
    l2.print();
    return 0;
}

