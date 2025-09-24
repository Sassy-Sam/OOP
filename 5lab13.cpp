/*Write a C++ program that:
• Uses inheritance to create a Person and
Teacher.
• Uses aggrega1on to create a Department
and Teacher (where Department has-a
Teacher).
• Show the diﬀerence between “is-a” and
“has-a” rela1onships with clear examples.*/

#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a) {}

    void displayPerson() const {
        cout << "Name: " << name << "\nAge: " << age << endl;
    }
};

// Derived class (Inheritance)
class Teacher : public Person {
private:
    string subject;

public:
    Teacher(string n, int a, string s) : Person(n, a), subject(s) {}

    void displayTeacher() const {
        displayPerson();  // Call base class method
        cout << "Subject: " << subject << endl;
    }
};

// Aggregation: Department has-a Teacher
class Department {
private:
    string deptName;
    Teacher teacher;  // Aggregation

public:
    Department(string dName, Teacher t) : deptName(dName), teacher(t) {}

    void displayDepartment() const {
        cout << "Department: " << deptName << endl;
        cout << "\n--- Teacher Info ---" << endl;
        teacher.displayTeacher();
    }
};

// Main function
int main() {
    // Create a Teacher object (which is also a Person via inheritance)
    Teacher t1("Subash Pariyar", 47, "OOP");

    // Create a Department object that has a Teacher (Aggregation)
    Department d1("BIT/BSc.CSIT", t1);

    // Display all
    cout << "--- Department Details ---" << endl;
    d1.displayDepartment();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.13\n";
    return 0;
}
