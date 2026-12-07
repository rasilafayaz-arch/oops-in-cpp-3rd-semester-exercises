// Lab 6 - Q8: Constructor overloading (Box)
// Output: Volume = 1 and Volume = 24
#include <iostream>
using namespace std;

class Box {
    double length, breadth, height;
public:
    Box() { length = breadth = height = 1; }
    Box(double l, double b, double h) { length = l; breadth = b; height = h; }
    double volume() { return length * breadth * height; }
};

int main() {
    Box b1;              // calls Box()
    Box b2(2, 3, 4);     // calls Box(double, double, double)
    cout << "Volume = " << b1.volume() << "\n";
    cout << "Volume = " << b2.volume() << "\n";
    return 0;
}
