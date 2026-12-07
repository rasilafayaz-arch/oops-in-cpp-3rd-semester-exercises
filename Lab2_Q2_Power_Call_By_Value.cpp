// Lab 2 - Q2: power() decrements its own copy of exp; exp in main() is unchanged
// Input: 2 10   Output: 1024, exp still 10
#include <iostream>
using namespace std;

int power(int base, int exp) {
    int result = 1;
    while (exp > 0) { result *= base; exp--; }
    return result;
}

int main() {
    int base, exp;
    cout << "Enter base and exponent: ";
    cin >> base >> exp;

    cout << "exp before call: " << exp << "\n";
    cout << "Result = " << power(base, exp) << "\n";
    cout << "exp after call : " << exp << "\n";
    return 0;
}
