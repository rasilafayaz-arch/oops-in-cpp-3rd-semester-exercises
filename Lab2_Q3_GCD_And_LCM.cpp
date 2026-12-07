// Lab 2 - Q3: gcd (Euclid's method) and lcm
// Input: 12 18   Output: GCD = 6, LCM = 36
#include <iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) { int t = b; b = a % b; a = t; }
    return a;
}

int lcm(int a, int b) { return a / gcd(a, b) * b; }

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "GCD = " << gcd(a, b) << ", LCM = " << lcm(a, b) << "\n";
    cout << "Original numbers: " << a << " " << b << "\n";
    return 0;
}
