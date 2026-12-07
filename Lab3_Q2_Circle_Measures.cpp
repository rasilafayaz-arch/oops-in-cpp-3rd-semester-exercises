// Lab 3 - Q2: circleMeasures() returns area and circumference through references
// Input: 7   Output: Area = 153.94, Circumference = 43.98
#include <iostream>
#include <iomanip>
using namespace std;

const double PI = 3.14159265358979;

void circleMeasures(double r, double &area, double &circumference) {
    area = PI * r * r;
    circumference = 2 * PI * r;
}

int main() {
    double r, area, circumference;
    cout << "Enter radius: ";
    cin >> r;
    circleMeasures(r, area, circumference);
    cout << fixed << setprecision(2);
    cout << "Area = " << area << ", Circumference = " << circumference << "\n";
    return 0;
}
