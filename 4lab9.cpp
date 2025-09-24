/*Write a C++ program to create a class Number
that:
• Stores an integer.
• Overloads the nega1on operator (-obj) to
return the nega1ve of the stored value.
• Demonstrate the nega1on eﬀect using an
object.*/

#include <iostream>
using namespace std;

class Number {
    int value;
public:
    Number(int v = 0) : value(v) {}

    // Overload the negation operator
    int operator-() const {
        return -value;
    }

    void display() const {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Number num(15);
    cout << "Original ";
    num.display();

    cout << "Negation effect: " << -num <<endl;

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 4.9\n";
    return 0;
}