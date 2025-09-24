/*Write a C++ program to create two base classes
A and B and a derived class C that inherits from
both.
• Show the order in which constructors and
destructors are called in mul1ple
inheritance.*/

#include <iostream>
using namespace std;

// Base class A
class A {
public:
    A() {
        cout << "Constructor of A called." << endl;
    }

    ~A() {
        cout << "Destructor of A called." << endl;
    }
};

// Base class B
class B {
public:
    B() {
        cout << "Constructor of B called." << endl;
    }

    ~B() {
        cout << "Destructor of B called." << endl;
    }
};

// Derived class C inheriting from both A and B
class C : public A, public B {
public:
    C() {
        cout << "Constructor of C called." << endl;
    }

    ~C() {
        cout << "Destructor of C called." << endl;
    }
};

// Main function
int main() {
    cout << "Creating object of class C..." << endl;
    C obj;

    cout << "Object going out of scope..." << endl;
    
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.11\n";
    return 0;
}
