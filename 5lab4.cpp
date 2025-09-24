/*Write a C++ program to create:
• A base class Shape and a derived class
Rectangle.
• Display the area of the rectangle using
func1ons from both classes.*/

#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    virtual void area() {
        cout << "Area from Shape class (not defined for generic shape)." << endl;
    }
};

// Derived class
class Rectangle : public Shape {
    float length, breadth;
public:
    Rectangle(float l, float b) : length(l), breadth(b) {}

    // Override area() function
    void area() override {
        cout << "Area from Rectangle class: " << (length * breadth) << endl;
    }

    // Call base class area
    void areaFromBase() {
        Shape::area();
    }
};

int main() {
    float l, b;
    cout << "Enter length and breadth of rectangle: ";
    cin >> l >> b;

    Rectangle rect(l, b);

    cout << "\nCalling area() from base class:" << endl;
    rect.areaFromBase();

    cout << "Calling area() from derived class:" << endl;
    rect.area();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.4\n";
    return 0;
}