// Lab 2 - Q1: change(int x) doubles x; the original variable stays unchanged
#include <iostream>
using namespace std;

void change(int x) {
    x = x * 2;
    cout << "Inside change(): x = " << x << "\n";
}

int main() {
    int num = 10;
    change(num);
    change(num);
    cout << "Original in main(): num = " << num << "\n";
    return 0;
}
