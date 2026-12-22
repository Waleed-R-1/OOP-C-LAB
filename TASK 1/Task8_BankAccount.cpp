// Task 8: Bank account with private data members
#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    float balance;

public:
    BankAccount(int number, float amount) {
        accountNumber = number;
        balance = amount;
    }

    void deposit(float amount) {
        if (amount > 0) {
            balance = balance + amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid amount" << endl;
        }
    }

    void withdraw(float amount) {
        if (amount > 0 && amount <= balance) {
            balance = balance - amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Invalid amount or insufficient balance" << endl;
        }
    }

    void display() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account(1, 5000);

    account.deposit(1000);
    account.withdraw(200);
    account.display();
    return 0;
}
