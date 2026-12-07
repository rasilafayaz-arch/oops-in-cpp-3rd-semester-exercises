// Lab 1 - Q5 (Challenge): countDigits, reverseNumber, isPalindrome, isArmstrong
// reverseNumber(1234) -> 4321 ; isArmstrong(153) -> true
#include <iostream>
#include <cmath>
using namespace std;

int countDigits(int n) {
    int c = 0;
    do { c++; n /= 10; } while (n != 0);
    return c;
}

int reverseNumber(int n) {
    int rev = 0;
    while (n > 0) { rev = rev * 10 + n % 10; n /= 10; }
    return rev;
}

bool isPalindrome(int n) { return n == reverseNumber(n); }

bool isArmstrong(int n) {
    int d = countDigits(n), sum = 0, t = n;
    while (t > 0) { sum += (int)round(pow(t % 10, d)); t /= 10; }
    return sum == n;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Digits     : " << countDigits(n) << "\n";
    cout << "Reverse    : " << reverseNumber(n) << "\n";
    cout << "Palindrome : " << (isPalindrome(n) ? "true" : "false") << "\n";
    cout << "Armstrong  : " << (isArmstrong(n) ? "true" : "false") << "\n";
    return 0;
}
