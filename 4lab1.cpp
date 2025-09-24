/*Write a C++ program to create a class Complex
to represent complex numbers.
• Overload the ‘+’ operator to add two
complex numbers using a member func1on.
• Display the result using a member func1on.*/

#include<iostream>
using namespace std;

class Complex{
    private:
        int real;
        int imag;
    public:
        void input(int r, int i){
            real=r;
            imag=i;
        }
        Complex operator +(const Complex& c) {
            Complex temp;
            temp.real = real + c.real;
            temp.imag = imag + c.imag;
            return temp;
        }
        void display(){
            cout<<real<<" + "<<imag<<"i\n";
        }
};

int main(){
    Complex c1, c2, sum;
    c1.input(3, 4);
    c2.input(5, 6);

    cout << "First complex number: ";
    c1.display();
    cout << "Second complex number: ";
    c2.display();
    sum = c1 + c2;
    cout << "Sum: ";
    sum.display();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 4.1\n";
    return 0;
}