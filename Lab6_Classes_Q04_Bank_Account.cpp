// Lab 6 - Q4: Bank account with a private balance (data hiding)
// Deposit 500, Withdraw 200, Withdraw 1000   Output: Insufficient balance. Balance = 300
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    string holderName;
    double balance;
public:
    void setAccount(string name) { holderName = name; balance = 0; }
    void deposit(double amt) {
        if (amt > 0) balance += amt;
        else cout << "Invalid amount\n";
    }
    void withdraw(double amt) {
        if (amt > balance) cout << "Insufficient balance. ";
        else balance -= amt;
    }
    void showBalance() { cout << "Balance = " << balance << "\n"; }
};

int main() {
    BankAccount acc;
    acc.setAccount("Sana");
    acc.deposit(500);
    acc.withdraw(200);
    acc.withdraw(1000);
    acc.showBalance();
    return 0;
}
