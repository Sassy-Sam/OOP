/*Write a C++ program to create a class Counter
that:
• Stores a count value.
• Overloads the pre-increment operator
(++obj) using a member func1on to increase
the count by 1.
• Display the count before and aqer
incremen1ng.*/

#include<iostream>
using namespace std;

class Counter{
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
    cout << "Before incrementing: ";
    c1.display();
    ++c1; // Pre-increment
    cout << "After incrementing: ";
    c1.display();
    cout << "\nSamya Shrestha\tRoll no.: 12\tLab: 4.7\n";
    return 0;
}