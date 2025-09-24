/* Write a C++ program to create:
• A base class Account and two derived
classes: SavingAccount and CurrentAccount.
• Input and display account details from both
derived classes.*/

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Base class
class Account {
protected:
    string accNumber;
    string accHolder;
    double balance;
public:
    void inputAccount() {
        cout << "Enter Account Number: ";
        cin >> accNumber;
        cout << "Enter Account Holder Name: ";
        cin.ignore();
        getline(cin, accHolder);
        cout << "Enter Balance: ";
        cin >> balance;
    }
    void displayAccount() const {
        cout << "Account Number: " << accNumber << endl;
        cout << "Account Holder: " << accHolder << endl;
        cout << fixed << setprecision(2); // Ensure normal decimal format
        cout << "Balance: " << balance << endl;
    }
};

// Derived class: SavingAccount
class SavingAccount : public Account {
    double interestRate;
public:
    void inputSaving() {
        cout << "\n--- Enter Saving Account Details ---\n";
        inputAccount();
        cout << "Enter Interest Rate (%): ";
        cin >> interestRate;
    }
    void displaySaving() const {
        cout << "\n--- Saving Account Details ---\n";
        displayAccount();
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
};

// Derived class: CurrentAccount
class CurrentAccount : public Account {
    double overdraftLimit;
public:
    void inputCurrent() {
        cout << "\n--- Enter Current Account Details ---\n";
        inputAccount();
        cout << "Enter Overdraft Limit: ";
        cin >> overdraftLimit;
    }
    void displayCurrent() const {
        cout << "\n--- Current Account Details ---\n";
        displayAccount();
        cout << "Overdraft Limit: " << overdraftLimit << endl;
    }
};

int main() {
    SavingAccount sa;
    CurrentAccount ca;

    sa.inputSaving();
    ca.inputCurrent();

    sa.displaySaving();
    ca.displayCurrent();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.6";
    return 0;
}