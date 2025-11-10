#include <iostream>
#include <cmath>
using namespace std;

class Point {
private:
    double x, y;
public:
    Point() : x(0), y(0) {}
    Point(double x_, double y_) : x(x_), y(y_) {}
    double getX() { return x; }
    double getY() { return y; }
};

class Segment {
private:
    Point a, b;
public:
    Segment() : a(Point()), b(Point()) {}
    Segment(Point a_, Point b_) : a(a_), b(b_) {}
    double longueur() {
        double dx = a.getX() - b.getX();
        double dy = a.getY() - b.getY();
        return sqrt(dx*dx + dy*dy);
    }
};

class Triangle {
private:
    Point p1, p2, p3;
public:
    Triangle() : p1(Point()), p2(Point()), p3(Point()) {}
    Triangle(Point a, Point b, Point c) : p1(a), p2(b), p3(c) {}
    double perimetre() {
        Segment s1(p1,p2), s2(p2,p3), s3(p3,p1);
        return s1.longueur() + s2.longueur() + s3.longueur();
    }
};

int main() {
    Point a(0,0), b(3,0), c(0,4);
    Triangle t(a,b,c);
    cout << "Périmètre du triangle : " << t.perimetre() << endl;
    return 0;
}
