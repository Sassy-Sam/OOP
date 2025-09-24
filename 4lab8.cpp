/*Write a C++ program to create a class Counter
that:
• Stores a count value.
• Overloads the post-increment operator
(obj++) using a member func1on to increase
the count.
• Clearly diﬀeren1ate and display the behavior
of pre-increment and post-increment.*/

#include<iostream>
using namespace std;

class Counter {
    int count;
public:
    Counter(int c = 0) : count(c) {}

    // Pre-increment
    Counter& operator++() {
        ++count;
        return *this;
    }

    // Post-increment
    Counter operator++(int) {
        Counter temp = *this;
        count++;
        return temp;
    }

    void display() const {
        cout << "Count: " << count << endl;
    }
};

int main() {
    Counter c1(5);

    cout << "Initial value: ";
    c1.display();

    cout << "After pre-increment (++c1): ";
    ++c1;
    c1.display();

    cout << "After post-increment (c1++): ";
    c1++;
    c1.display();

    cout<<"Samya Shrestha\tRoll no.: 12\tLab 4.8";
    return 0;
}