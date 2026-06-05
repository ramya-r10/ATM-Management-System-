#include <iostream>
using namespace std;

class ATM {
private:
    int balance;

public:
    ATM() {
        balance = 5000;
    }

    void checkBalance() {
        cout << "Balance = " << balance << endl;
    }

    void deposit() {
        int amount;
        cout << "Enter deposit amount: ";
        cin >> amount;
        balance += amount;
        cout << "New Balance = " << balance << endl;
    }

    void withdraw() {
        int amount;
        cout << "Enter withdraw amount: ";
        cin >> amount;

        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawal Successful" << endl;
            cout << "Remaining Balance = " << balance << endl;
        } else {
            cout << "Insufficient Balance" << endl;
        }
    }
};

int main() {
    ATM atm;
    int choice;

    cout << "1. Check Balance" << endl;
    cout << "2. Deposit" << endl;
    cout << "3. Withdraw" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        atm.checkBalance();
    }
    else if (choice == 2) {
        atm.deposit();
    }
    else if (choice == 3) {
        atm.withdraw();
    }
    else {
        cout << "Invalid Choice" << endl;
    }

    return 0;
}
