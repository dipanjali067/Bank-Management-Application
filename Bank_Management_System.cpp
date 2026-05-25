#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string name;
    float balance;

public:
    void createAccount() {
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cin.ignore();

        cout << "Enter Customer Name: ";
        getline(cin, name);

        cout << "Enter Initial Balance: ";
        cin >> balance;

        saveToFile();

        cout << "\nAccount Created Successfully!\n";
    }

    void deposit() {
        float amount;

        cout << "Enter Deposit Amount: ";
        cin >> amount;

        balance += amount;

        saveToFile();

        cout << "Amount Deposited Successfully!\n";
    }

    void withdraw() {
        float amount;

        cout << "Enter Withdrawal Amount: ";
        cin >> amount;

        if (amount > balance) {
            cout << "Insufficient Balance!\n";
        } else {
            balance -= amount;

            saveToFile();

            cout << "Withdrawal Successful!\n";
        }
    }

    void checkBalance() {
        cout << "\n----- Account Details -----\n";
        cout << "Account Number : " << accountNumber << endl;
        cout << "Customer Name  : " << name << endl;
        cout << "Current Balance: " << balance << endl;
    }

    void saveToFile() {
        ofstream file("bank_data.txt");

        file << accountNumber << endl;
        file << name << endl;
        file << balance << endl;

        file.close();
    }

    void loadFromFile() {
        ifstream file("bank_data.txt");

        if (file) {
            file >> accountNumber;
            file.ignore();

            getline(file, name);

            file >> balance;

            file.close();
        }
    }
};

int main() {
    BankAccount account;

    int choice;

    account.loadFromFile();

    do {
        cout << "\n====== BANK MANAGEMENT SYSTEM ======\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Exit\n";

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            account.createAccount();
            break;

        case 2:
            account.deposit();
            break;

        case 3:
            account.withdraw();
            break;

        case 4:
            account.checkBalance();
            break;

        case 5:
            cout << "Thank You for Using Bank Management System!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}
