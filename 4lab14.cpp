/*Write a C++ program to create a class Time that:
• Stores hours and minutes
• Provides a conversion func1on to convert
the object to an integer that represents the
total 1me in minutes.*/

#include <iostream>
using namespace std;

class Time {
    int hours;
    int minutes;
public:
    Time(int h = 0, int m = 0) : hours(h), minutes(m) {}

    // Conversion function to int (total minutes)
    operator int() const {
        return hours * 60 + minutes;
    }

    void display() const {
        cout << "Time: " << hours << " hours " << minutes << " minutes" << endl;
    }
};

int main() {
    int h, m;
    cout << "Enter hours: ";
    cin >> h;
    cout << "Enter minutes: ";
    cin >> m;

    Time t(h, m);
    t.display();

    int totalMinutes = t; // Implicit conversion using operator int()
    cout << "Total time in minutes: " << totalMinutes<<endl;

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 4.14\n";
    return 0;
}