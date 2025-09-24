/*Write a C++ program to create a base class
Person and a derived class Employee.
• Use constructors and destructors in both
classes.
• Demonstrate the order of constructor and
destructor execu1on when crea1ng and
destroying an Employee object.*/

#include <iostream>
using namespace std;

// Base class
class Person {
public:
    // Constructor
    Person() {
        cout << "Person constructor called." << endl;
    }

    // Destructor
    ~Person() {
        cout << "Person destructor called." << endl;
    }
};

// Derived class
class Employee : public Person {
public:
    // Constructor
    Employee() {
        cout << "Employee constructor called." << endl;
    }

    // Destructor
    ~Employee() {
        cout << "Employee destructor called." << endl;
    }
};

// Main function
int main() {
    cout << "Creating Employee object..." << endl;
    Employee emp; // Object creation

    cout << "Employee object going out of scope..." << endl;
    
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.9\n";
    return 0; // Object destruction happens here
}
