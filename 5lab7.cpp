/*Write a C++ program to create:
• A base class Person, derived class Employee,
and further derived class Manager.
• Accept and display manager’s personal,
employment, and managerial details.*/

#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;
public:
    void inputPersonal() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
        cin.ignore(); // Clear newline from buffer
    }
    void displayPersonal() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class
class Employee : public Person {
protected:
    int empID;
    string department;
public:
    void inputEmployment() {
        inputPersonal();
        cout << "Enter Employee ID: ";
        cin >> empID;
        cin.ignore();
        cout << "Enter Department: ";
        getline(cin, department);
    }
    void displayEmployment() const {
        displayPersonal();
        cout << "Employee ID: " << empID << endl;
        cout << "Department: " << department << endl;
    }
};

// Further derived class
class Manager : public Employee {
    string level;
    int teamSize;
public:
    void inputManagerial() {
        inputEmployment();
        cout << "Enter Managerial Level: ";
        getline(cin, level);
        cout << "Enter Team Size: ";
        cin >> teamSize;
        cin.ignore();
    }
    void displayManagerial() const {
        displayEmployment();
        cout << "Managerial Level: " << level << endl;
        cout << "Team Size: " << teamSize << endl;
    }
};

int main() {
    Manager m;
    cout << "Enter Manager's Details:" << endl;
    m.inputManagerial();

    cout << "\nManager's Complete Details:" << endl;

    m.displayManagerial();
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.7";
    return 0;
}