// Lab 3 - Q1: swapByRef(int&, int&)
#include <iostream>
using namespace std;

void swapByRef(int &a, int &b) {
    int t = a; a = b; b = t;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Before: a = " << a << ", b = " << b << "\n";
    swapByRef(a, b);
    cout << "After : a = " << a << ", b = " << b << "\n";
    return 0;
}
