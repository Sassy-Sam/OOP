/*Write a C++ program to create:
• A base class Vehicle with private, protected,
and public data members.
• A derived class Car that inherits.
Demonstrate how access specifiers (private,
protected, public) control accessibility of base
class members in the derived class.*/

#include<iostream>
using namespace std;

class Vehicle {
private:
    string engineNumber; // Private: Not accessible in derived class
protected:
    string brand;        // Protected: Accessible in derived class
public:
    int wheels;          // Public: Accessible everywhere

    void setEngineNumber(const string& en) {
        engineNumber = en;
    }
    void setBrand(const string& b) {
        brand = b;
    }
    void displayVehicle() {
        cout << "Engine Number: " << engineNumber << endl;
        cout << "Brand: " << brand << endl;
        cout << "Wheels: " << wheels << endl;
    }
};

class Car : public Vehicle {
public:
    string model;

    void setCarDetails(const string& b, int w, const string& m) {
        // engineNumber = "123"; // Error: private member, not accessible
        brand = b;              // OK: protected member, accessible
        wheels = w;             // OK: public member, accessible
        model = m;
    }

    void displayCar() {
        // cout << "Engine Number: " << engineNumber << endl; // Error: private member
        cout << "Brand: " << brand << endl;                  // OK: protected member
        cout << "Wheels: " << wheels << endl;                // OK: public member
        cout << "Model: " << model << endl;
    }
};

int main() {
    Car c;
    // c.engineNumber = "123"; // Error: private member, not accessible
    // c.brand = "Toyota";     // Error: protected member, not accessible from outside
    c.wheels = 4;              // OK: public member, accessible
    c.model = "Corolla";

    // Set private and protected members using public member functions
    c.setEngineNumber("ENG12345");
    c.setBrand("Toyota");

    cout << "Vehicle details (using base class function):" << endl;
    c.displayVehicle();

    cout << "\nCar details (using derived class function):" << endl;
    c.displayCar();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.2\n";
    return 0;
}