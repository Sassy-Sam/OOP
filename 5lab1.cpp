/*Write a C++ program to create a base class
Person with:
• Data members: name and age.
• A derived class Student that adds student ID
and marks.
• Member func1ons to input and display all.
Demonstrate how to access base and derived
class members.*/

#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;
public:
    void inputPerson() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
        cin.ignore(); // Clear newline from buffer
    }
    void displayPerson() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class
class Student : public Person {
    int studentID;
    float marks;
public:
    void inputStudent() {
        inputPerson(); // Input base class members
        cout << "Enter student ID: ";
        cin >> studentID;
        cout << "Enter marks: ";
        cin >> marks;
    }
    void displayStudent() const {
        displayPerson(); // Display base class members
        cout << "Student ID: " << studentID << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s;
    s.inputStudent();
    cout << "\nDisplaying Student Details:\n";
    s.displayStudent();
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.1\n";
    return 0;
}