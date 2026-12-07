// Lab 3 - Q3: sort3() sorts three numbers in ascending order using references
// Input: 9 2 5   Output: 2 5 9
#include <iostream>
#include <utility>
using namespace std;

void sort3(int &a, int &b, int &c) {
    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    if (a > b) swap(a, b);
}

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    sort3(a, b, c);
    cout << "Sorted: " << a << " " << b << " " << c << "\n";
    return 0;
}
