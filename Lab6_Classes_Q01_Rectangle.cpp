// Lab 6 - Q1: Rectangle (area and perimeter)
// Input: 6 4   Output: Area = 24, Perimeter = 20
#include <iostream>
using namespace std;

class Rectangle {
    double length, breadth;
public:
    void input() {
        cout << "Enter length and breadth: ";
        cin >> length >> breadth;
    }
    double area()      { return length * breadth; }
    double perimeter() { return 2 * (length + breadth); }
};

int main() {
    Rectangle r;
    r.input();
    cout << "Area = " << r.area() << ", Perimeter = " << r.perimeter() << "\n";
    return 0;
}
