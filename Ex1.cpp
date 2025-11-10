#include <iostream>
using namespace std;

class Point3D {
private:
    double x, y, z;
public:
    Point3D() : x(0), y(0), z(0) {}
    Point3D(double x_, double y_, double z_) : x(x_), y(y_), z(z_) {}
    double getX() { return x; }
    double getY() { return y; }
    double getZ() { return z; }
};

int main() {
    Point3D p1;
    Point3D p2(1.5, 2.5, 3.5);
    cout << "Point 1 : (" << p1.getX() << ", " << p1.getY() << ", " << p1.getZ() << ")" << endl;
    cout << "Point 2 : (" << p2.getX() << ", " << p2.getY() << ", " << p2.getZ() << ")" << endl;
    return 0;
}
