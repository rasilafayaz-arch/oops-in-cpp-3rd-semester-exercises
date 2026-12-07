// Lab 3 - Q5: countVowels(const string&)
// Input: Kashmir Valley   Output: 4
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int countVowels(const string &s) {
    int count = 0;
    for (char ch : s) {
        ch = tolower(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') count++;
    }
    return count;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    cout << "Vowels = " << countVowels(s) << "\n";
    return 0;
}
