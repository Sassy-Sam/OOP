/*Write a C++ program to create a class Complex
that:
• Stores real and imaginary parts of a complex
number.
• Overloads the ‘+’ operator to add two
complex numbers.
• Display the result using a member func1on.*/

#include<iostream>
using namespace std;

class Complex {
    float real, imag;
public:
    Complex(float r = 0, float i = 0) : real(r), imag(i) {}

    // Overload + operator
    Complex operator+(const Complex& c) const {
        return Complex(real + c.real, imag + c.imag);
    }

    void display() const {
        cout << "Result: " << real;
        if(imag >= 0)
            cout << " + " << imag << "i" << endl;
        else
            cout << " - " << -imag << "i" << endl;
    }
};

int main() {
    float r1, i1, r2, i2;
    cout << "Enter real and imaginary part of first complex number: ";
    cin >> r1 >> i1;
    cout << "Enter real and imaginary part of second complex number: ";
    cin >> r2 >> i2;

    Complex c1(r1, i1), c2(r2, i2);
    Complex sum = c1 + c2;

    sum.display();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 4.10\n";
    return 0;
}