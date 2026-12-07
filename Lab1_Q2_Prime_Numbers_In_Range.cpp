// Lab 1 - Q2: bool isPrime(int) and printing all primes between two numbers
// Input: 10 30   Output: 11 13 17 19 23 29
#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    for (int i = a; i <= b; i++)
        if (isPrime(i)) cout << i << " ";
    cout << "\n";
    return 0;
}
