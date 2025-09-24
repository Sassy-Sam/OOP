/*Write a C++ program to create a base class
Employee and derived class Manager to
demonstrate:
• Public inheritance: All public members
remain accessible.
• Protected inheritance: Public members
become protected in derived class.
• Private inheritance: Public and protected
members become private in derived class.
Explain the eﬀect of each inheritance type with
example outputs.*/

#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
    string name;
    int id;
    void show() {
        cout << "Employee Name: " << name << ", ID: " << id << endl;
    }
};

// Public Inheritance: public members remain public
class ManagerPublic : public Employee {
public:
    void setManager(string n, int i) {
        name = n;   // OK: public member
        id = i;     // OK: public member
    }
    void showManager() {
        cout << "[Public] ";
        show();
    }
};

// Protected Inheritance: public members become protected
class ManagerProtected : protected Employee {
public:
    void setManager(string n, int i) {
        name = n;   // OK: now protected
        id = i;     // OK: now protected
    }
    void showManager() {
        cout << "[Protected] ";
        show();
    }
    // Outside this class, name/id/show() are not accessible
};

// Private Inheritance: public/protected become private
class ManagerPrivate : private Employee {
public:
    void setManager(string n, int i) {
        name = n;   // OK: now private
        id = i;     // OK: now private
    }
    void showManager() {
        cout << "[Private] ";
        show();
    }
    // Outside this class, name/id/show() are not accessible
};

int main() {
    // Public inheritance
    ManagerPublic mp;
    mp.setManager("Samya", 101);
    mp.showManager();
    mp.name = "Ranjit"; // OK: public member
    mp.id = 102;        // OK: public member
    mp.show();

    // Protected inheritance
    ManagerProtected mpr;
    mpr.setManager("Saberi", 201);
    mpr.showManager();
    // mpr.name = "David"; // Error: 'name' is protected
    // mpr.id = 202;       // Error: 'id' is protected
    // mpr.show();         // Error: 'show' is protected

    // Private inheritance
    ManagerPrivate mpv;
    mpv.setManager("Anushka", 301);
    mpv.showManager();
    // mpv.name = "Frank"; // Error: 'name' is private
    // mpv.id = 302;       // Error: 'id' is private
    // mpv.show();         // Error: 'show' is private

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.3\n";

    return 0;
}