// Lab 4 - Q5 (Challenge): reverseStr(char*) using two pointers
// Input: IUST Awantipora   Output: aropitnawA TSUI
#include <iostream>
#include <cstring>
using namespace std;

void reverseStr(char *s) {
    char *i = s, *j = s + strlen(s) - 1;
    while (i < j) { char t = *i; *i = *j; *j = t; i++; j--; }
}

int main() {
    char s[200];
    cout << "Enter a string: ";
    cin.getline(s, 200);
    reverseStr(s);
    cout << "Reversed: " << s << "\n";
    return 0;
}
