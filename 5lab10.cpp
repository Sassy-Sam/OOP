/* Write a C++ program to create three classes:
GrandParent, Parent, and Child.
• Each class should have its own constructor
and destructor.
• Display the order of constructor and
destructor calls using output messages.*/

#include <iostream>
using namespace std;

// GrandParent class
class GrandParent {
public:
    GrandParent() {
        cout << "GrandParent constructor called." << endl;
    }

    ~GrandParent() {
        cout << "GrandParent destructor called." << endl;
    }
};

// Parent class derived from GrandParent
class Parent : public GrandParent {
public:
    Parent() {
        cout << "Parent constructor called." << endl;
    }

    ~Parent() {
        cout << "Parent destructor called." << endl;
    }
};

// Child class derived from Parent
class Child : public Parent {
public:
    Child() {
        cout << "Child constructor called." << endl;
    }

    ~Child() {
        cout << "Child destructor called." << endl;
    }
};

// Main function
int main() {
    cout << "Creating Child object..." << endl;
    Child obj;  // Constructor calls happen here

    cout << "Child object going out of scope..." << endl;
    
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.10\n";
    return 0;   // Destructor calls happen here
}

