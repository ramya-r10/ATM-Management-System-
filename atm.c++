#include <iostream>
using namespace std;

class ATM {
private:
    int balance;
    int pin;

public:
    ATM() {
        balance = 5000;
        pin = 1234;   // Default PIN
    }

    bool verifyPin() {
        int enteredPin;
        cout << "Enter ATM PIN: ";
        cin >> enteredPin;

        if (enteredPin == pin) {
            return true;
        } else {
            cout << "Incorrect PIN!" << endl;
            return false;
        }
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

    if (!atm.verifyPin()) {
        return 0;
    }

    int choice;
    cout << "\n1. Check Balance" << endl;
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
