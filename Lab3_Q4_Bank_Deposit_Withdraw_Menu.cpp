// Lab 3 - Q4: deposit() and withdraw() on a balance passed by reference, driven by a menu
#include <iostream>
using namespace std;

void deposit(double &balance, double amt) {
    if (amt > 0) { balance += amt; cout << "Deposited " << amt << "\n"; }
    else cout << "Invalid amount\n";
}

bool withdraw(double &balance, double amt) {
    if (amt <= 0 || amt > balance) return false;
    balance -= amt;
    return true;
}

int main() {
    double balance = 0, amt;
    int choice;

    do {
        cout << "\n1. Deposit\n2. Withdraw\n3. Show balance\n0. Exit\nChoice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Amount: "; cin >> amt;
                deposit(balance, amt);
                break;
            case 2:
                cout << "Amount: "; cin >> amt;
                if (withdraw(balance, amt)) cout << "Withdrawn " << amt << "\n";
                else cout << "Insufficient balance or invalid amount\n";
                break;
            case 3: cout << "Balance = " << balance << "\n"; break;
            case 0: break;
            default: cout << "Invalid choice\n";
        }
    } while (choice != 0);
    return 0;
}
