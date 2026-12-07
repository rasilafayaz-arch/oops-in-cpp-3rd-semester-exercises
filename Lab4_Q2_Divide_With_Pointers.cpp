// Lab 4 - Q2: divide() returns quotient and remainder through pointers
// Returns false if b is 0 or a pointer is nullptr
// Input: 17 5   Output: Quotient = 3, Remainder = 2
#include <iostream>
using namespace std;

bool divide(int a, int b, int *q, int *r) {
    if (b == 0 || q == nullptr || r == nullptr) return false;
    *q = a / b;
    *r = a % b;
    return true;
}

int main() {
    int a, b, q, r;
    cout << "Enter dividend and divisor: ";
    cin >> a >> b;

    if (divide(a, b, &q, &r))
        cout << "Quotient = " << q << ", Remainder = " << r << "\n";
    else
        cout << "Division failed (divisor is 0 or null pointer)\n";
    return 0;
}
