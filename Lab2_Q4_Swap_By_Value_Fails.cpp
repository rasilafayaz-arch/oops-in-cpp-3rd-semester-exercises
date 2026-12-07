// Lab 2 - Q4: swapByValue() swaps only its local copies, so the swap fails
#include <iostream>
using namespace std;

void swapByValue(int a, int b) {
    int t = a; a = b; b = t;
    cout << "Inside function: a = " << a << ", b = " << b << "\n";
}

int main() {
    int a = 5, b = 9;
    cout << "Before call: a = " << a << ", b = " << b << "\n";
    swapByValue(a, b);
    cout << "After call : a = " << a << ", b = " << b << "  (swap failed)\n";
    return 0;
}
