/*Write a C++ program to create a class Counter
that stores a count value.
• Overload the ‘++’ operator (pre-increment)
using a member func1on to increment the
count.*/

#include<iostream>
using namespace std;

class Counter {
    private:
        int count;
    public:
        Counter(int c = 0) {
            count = c;
        }
        // Overload pre-increment operator
        Counter& operator++() {
            ++count;
            return *this;
        }
        void display() const {
            cout << "Count: " << count << endl;
        }
};

int main() {
    Counter c1;
    c1.display();
    ++c1; // Pre-increment
    c1.display();
    ++c1;
    c1.display();
    cout << "\nSamya Shrestha\tRoll no.: 12\tLab: 4.6\n";
    return 0;
}
