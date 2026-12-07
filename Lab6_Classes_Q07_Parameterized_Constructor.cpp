// Lab 6 - Q7: Parameterized constructor (Circle, pi = 3.14)
// Radius 7 and 3.5   Output: Area = 153.86 and Area = 38.465
#include <iostream>
using namespace std;

class Circle {
    double radius;
public:
    Circle(double r) { radius = r; }
    double area() { return 3.14 * radius * radius; }
};

int main() {
    Circle c1(7), c2(3.5);
    cout << "Area = " << c1.area() << "\n";
    cout << "Area = " << c2.area() << "\n";
    return 0;
}
