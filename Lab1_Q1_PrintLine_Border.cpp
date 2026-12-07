// Lab 1 - Q1: printLine(char, int) used to draw a border above and below a name
#include <iostream>
#include <string>
using namespace std;

void printLine(char ch, int n) {
    for (int i = 0; i < n; i++) cout << ch;
    cout << "\n";
}

int main() {
    string name;
    cout << "Enter your name: ";
    getline(cin, name);

    int width = name.size() + 4;
    printLine('*', width);
    cout << "* " << name << " *\n";
    printLine('*', width);
    return 0;
}
