// Lab 6 - Q3: Temperature (Celsius to Fahrenheit)  F = (C * 9 / 5) + 32
// Input: 37   Output: 37 Celsius = 98.6 Fahrenheit
#include <iostream>
using namespace std;

class Temperature {
    double celsius;
public:
    void input() {
        cout << "Enter temperature in Celsius: ";
        cin >> celsius;
    }
    double toFahrenheit() { return (celsius * 9 / 5) + 32; }
    void display() {
        cout << celsius << " Celsius = " << toFahrenheit() << " Fahrenheit\n";
    }
};

int main() {
    Temperature t;
    t.input();
    t.display();
    return 0;
}
