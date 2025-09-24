/*Write a C++ program to create a class Length
that:
• Stores a distance in meters.
• Overloads a constructor that allows
conversion of a basic float type
(represen1ng meters) into a Length object.*/

#include <iostream>
using namespace std;

class Length {
    float meters;
public:
    // Default constructor
    Length() : meters(0) {}

    // Constructor to allow conversion from float to Length
    Length(float m) : meters(m) {}

    void display() const {
        cout << "Distance: " << meters << " meters" << endl;
    }
};

int main() {
    float m;
    cout << "Enter distance in meters: ";
    cin >> m;

    Length l = m; // Implicit conversion from float to Length
    l.display();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab4.13\n";
    return 0;
}