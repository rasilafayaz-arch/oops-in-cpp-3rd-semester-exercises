// Lab 6 - Q5: Shopping bill (Product)
// Input: Notebook 45 4   Output: Notebook: 45 x 4, Total bill = 180
#include <iostream>
#include <string>
using namespace std;

class Product {
    string name;
    double price;
    int quantity;
public:
    void input() {
        cout << "Item name: ";  getline(cin, name);
        cout << "Price: ";      cin >> price;
        cout << "Quantity: ";   cin >> quantity;
    }
    double totalBill() { return price * quantity; }
    void display() {
        cout << name << ": " << price << " x " << quantity
             << ", Total bill = " << totalBill() << "\n";
    }
};

int main() {
    Product p;
    p.input();
    p.display();
    return 0;
}
