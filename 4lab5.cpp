/*Write a C++ program to create a class Box and
overload the ‘*’ operator to mul1ply the
volumes of two boxes.
• Ensure the program follows the rules of
operator overloading, such as:
• At least one operand must be a user-
defined type.
• Cannot create new operators.
• Use member func1on syntax
correctly.*/

#include<iostream>
using namespace std;

class Box{
    private:
        float length, breadth, height;
    public:
        Box(float l, float b, float h){
            length=l;
            breadth=b;
            height=h;
        }
        float volume() const {
            return length * breadth * height;
        }
        // Overload * operator to multiply volumes
        float operator*(const Box& b) {
            return this->volume() * b.volume();
        }
};
int main(){
    Box b1(12, 11, 10), b2(9, 8, 7);
    cout << "Volume of Box 1: " << b1.volume() << endl;
    cout << "Volume of Box 2: " << b2.volume() << endl;
    float multipliedVolume = b1 * b2;
    cout << "Product of volumes: " << multipliedVolume << endl;
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 4.5\n";
    return 0;
}