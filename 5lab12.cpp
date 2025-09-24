/*Write a C++ program to demonstrate
aggrega1on by crea1ng:
• A class Address with street, city, and zip
code.
• A class Student that has an Address object as
a member (Student has-a Address).
• Show how this is diﬀerent from inheritance.*/

#include <iostream>
#include <string>
using namespace std;

// Address class
class Address {
private:
    string street;
    string city;
    string zip;

public:
    Address(string s, string c, string z) {
        street = s;
        city = c;
        zip = z;
    }

    void displayAddress() const {
        cout << "Address: " << street << ", " << city << ", " << zip << endl;
    }
};

// Student class has-a Address
class Student {
private:
    string name;
    int rollNo;
    Address address;  // Aggregation: Student has an Address

public:
    Student(string n, int r, Address a) : name(n), rollNo(r), address(a) {}

    void displayStudent() const {
        cout << "Name: " << name << "\nRoll No: " << rollNo << endl;
        address.displayAddress();  // Delegating to Address object
    }
};

// Main function
int main() {
    Address addr("Thali", "Kathmandu", "44600"); // Create Address
    Student student("Samya Shrestha", 12, addr);        // Pass Address to Student

    cout << "Student Information:" << endl;
    student.displayStudent();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.12\n";
    return 0;
}
