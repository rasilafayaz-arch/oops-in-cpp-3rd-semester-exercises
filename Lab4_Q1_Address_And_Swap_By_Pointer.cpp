// Lab 4 - Q1: value and address of a variable, showAddress(int*), swapByPtr(int*, int*)
#include <iostream>
using namespace std;

void showAddress(int *p) {
    cout << "Inside showAddress: value = " << *p << ", address = " << p << "\n";
}

void swapByPtr(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}

int main() {
    int x = 10, y = 20;
    cout << "In main: value = " << x << ", address = " << &x << "\n";
    showAddress(&x);

    cout << "Before swap: x = " << x << ", y = " << y << "\n";
    swapByPtr(&x, &y);
    cout << "After swap : x = " << x << ", y = " << y << "\n";
    return 0;
}
