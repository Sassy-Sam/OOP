/*Write a C++ program using virtual base classes
to eliminate ambiguity in mul1path inheritance.
Explain how virtual inheritance ensures that
only one copy of the base class is inherited.*/

#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
public:
    string name;

    void setName(string n) {
        name = n;
    }

    void displayName() {
        cout << "Name: " << name << endl;
    }
};

// Student inherits from Person virtually
class Student : virtual public Person {
public:
    void study() {
        cout << name << " is studying." << endl;
    }
};

// Teacher inherits from Person virtually
class Teacher : virtual public Person {
public:
    void teach() {
        cout << name << " is teaching." << endl;
    }
};

// TA inherits from both Student and Teacher
class TA : public Student, public Teacher {
public:
    void work() {
        cout << name << " is working as an IELTS Instructor." << endl;
    }
};

// Main function
int main() {
    TA ta;
    ta.setName("Samya Shrestha");  // Only ONE copy of name exists
    ta.displayName();
    ta.study();
    ta.teach();
    ta.work();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab 5.16\n";
    return 0;
}
