// Lab 6 - Q2: Student (total and average of three subjects)
// Input: Sana 101 80 90 85   Output: Total: 255, Average: 85
#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
    int rollNo, marks1, marks2, marks3;
public:
    void input() {
        cout << "Name: ";            getline(cin, name);
        cout << "Roll number: ";     cin >> rollNo;
        cout << "Three marks: ";     cin >> marks1 >> marks2 >> marks3;
    }
    int total()      { return marks1 + marks2 + marks3; }
    double average() { return total() / 3.0; }
    void display() {
        cout << "Name: " << name << ", Roll number: " << rollNo
             << ", Total: " << total() << ", Average: " << average() << "\n";
    }
};

int main() {
    Student s;
    s.input();
    s.display();
    return 0;
}
