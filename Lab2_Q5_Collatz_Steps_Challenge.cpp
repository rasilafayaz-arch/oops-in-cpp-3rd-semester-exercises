// Lab 2 - Q5 (Challenge): collatzSteps(n)
// collatzSteps(6) -> 8 ; collatzSteps(27) -> 111
#include <iostream>
using namespace std;

int collatzSteps(long long n) {
    int steps = 0;
    while (n != 1) {
        n = (n % 2 == 0) ? n / 2 : 3 * n + 1;
        steps++;
    }
    return steps;
}

int main() {
    int n;
    cout << "Enter a positive number: ";
    cin >> n;
    cout << "collatzSteps(" << n << ") = " << collatzSteps(n) << "\n";
    return 0;
}
