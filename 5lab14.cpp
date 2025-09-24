/*Write a C++ program to create:
• Two base classes ClassA and ClassB both
having a func1on display().
• A derived class ClassC inheri1ng from both
ClassA and ClassB.
Demonstrate ambiguity when calling the
display() func1on from ClassC and solve it using
scope resolu1on operator.*/

#include <iostream>
using namespace std;

// Base class A
class ClassA {
public:
    void display() {
        cout << "Display from ClassA" << endl;
    }
};

// Base class B
class ClassB {
public:
    void display() {
        cout << "Display from ClassB" << endl;
    }
};

// Derived class C inherits from both A and B
class ClassC : public ClassA, public ClassB {
public:
    void show() {
        cout << "Calling display() causes ambiguity!" << endl;
        // display();  // ❌ This will cause a compiler error: ambiguity

        // ✅ Resolving ambiguity using scope resolution
        ClassA::display();
        ClassB::display();
    }
};

// Main function
int main() {
    ClassC obj;

    cout << "Demonstrating Ambiguity in Multiple Inheritance:\n";
    obj.show();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.14\n";
    
    return 0;
}
