// Lab 6 - Q6: Default constructor runs automatically when an object is created
// Output: Title: Unknown, Price: 0
#include <iostream>
#include <string>
using namespace std;

class Book {
    string title;
    double price;
public:
    Book() {
        title = "Unknown";
        price = 0;
    }
    void display() { cout << "Title: " << title << ", Price: " << price << "\n"; }
};

int main() {
    Book b;          // constructor is called automatically
    b.display();
    return 0;
}
