// Lab 3 - Q6 (Challenge): normalizeTime(h, m, s) using references
// Input: 1 75 130   Output: 2:17:10
#include <iostream>
using namespace std;

void normalizeTime(int &h, int &m, int &s) {
    m += s / 60;  s %= 60;
    h += m / 60;  m %= 60;
}

int main() {
    int h, m, s;
    cout << "Enter hours, minutes, seconds: ";
    cin >> h >> m >> s;
    normalizeTime(h, m, s);
    cout << h << ":" << m << ":" << s << "\n";
    return 0;
}
