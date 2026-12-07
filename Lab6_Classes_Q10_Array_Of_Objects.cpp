// Lab 6 - Q10: Array of objects (three cars)
// Input: Swift 700000, Creta 1100000, Thar 1500000
// Output: Swift: 700000, Creta: 1100000, Thar: 1500000
#include <iostream>
#include <string>
using namespace std;

class Car {
    string model;
    int price;
public:
    void input() {
        cout << "Model and price: ";
        cin >> model >> price;
    }
    void display() { cout << model << ": " << price << "\n"; }
};

int main() {
    Car cars[3];
    for (int i = 0; i < 3; i++) cars[i].input();
    for (int i = 0; i < 3; i++) cars[i].display();
    return 0;
}
