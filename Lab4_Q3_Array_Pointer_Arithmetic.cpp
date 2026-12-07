// Lab 4 - Q3: sumArray, reverseArray and findMax using pointer arithmetic only
// Input: 4 8 1 9 3   Output: Sum = 25, Reversed: 3 9 1 8 4, Max = 9
#include <iostream>
using namespace std;

int sumArray(const int *p, int n) {
    int sum = 0;
    for (const int *end = p + n; p < end; p++) sum += *p;
    return sum;
}

void reverseArray(int *p, int n) {
    int *i = p, *j = p + n - 1;
    while (i < j) { int t = *i; *i = *j; *j = t; i++; j--; }
}

int* findMax(int *p, int n) {
    int *max = p;
    for (int *q = p + 1; q < p + n; q++)
        if (*q > *max) max = q;
    return max;
}

int main() {
    int n;
    cout << "How many elements? ";
    cin >> n;
    int arr[100];

    cout << "Enter " << n << " elements: ";
    for (int *p = arr; p < arr + n; p++) cin >> *p;

    cout << "Sum = " << sumArray(arr, n);
    cout << ", Max = " << *findMax(arr, n) << "\n";

    reverseArray(arr, n);
    cout << "Reversed:";
    for (int *p = arr; p < arr + n; p++) cout << " " << *p;
    cout << "\n";
    return 0;
}
