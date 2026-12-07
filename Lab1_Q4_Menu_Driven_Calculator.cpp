// Lab 1 - Q4: Menu-driven calculator (prototypes above main, definitions below)
#include <iostream>
using namespace std;

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
bool divide(double a, double b, double &result);

int main() {
    int choice;
    double a, b, result;

    do {
        cout << "\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n0. Exit\nChoice: ";
        cin >> choice;
        if (choice == 0) break;
        if (choice < 1 || choice > 4) { cout << "Invalid choice\n"; continue; }

        cout << "Enter two numbers: ";
        cin >> a >> b;

        switch (choice) {
            case 1: cout << "Result = " << add(a, b) << "\n"; break;
            case 2: cout << "Result = " << subtract(a, b) << "\n"; break;
            case 3: cout << "Result = " << multiply(a, b) << "\n"; break;
            case 4:
                if (divide(a, b, result)) cout << "Result = " << result << "\n";
                else cout << "Error: division by zero\n";
                break;
        }
    } while (true);
    return 0;
}

double add(double a, double b)      { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
bool divide(double a, double b, double &result) {
    if (b == 0) return false;
    result = a / b;
    return true;
}
