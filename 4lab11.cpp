/*Write a C++ program to create a class Distance
with:
• Data members: feet and inches.
• Overload the ‘>’ operator to compare two
distance objects.
• Display which distance is greater.*/

#include <iostream>
using namespace std;

class Distance {
    int feet;
    int inches;
public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i) {}

    // Overload '>' operator to compare distances
    bool operator>(const Distance& d) const {
        int total1 = feet * 12 + inches;
        int total2 = d.feet * 12 + d.inches;
        return total1 > total2;
    }

    void display() const {
        cout << feet << " feet " << inches << " inches";
    }
};

int main() {
    int f1, i1, f2, i2;
    cout << "Enter feet and inches for first distance: ";
    cin >> f1 >> i1;
    cout << "Enter feet and inches for second distance: ";
    cin >> f2 >> i2;

    Distance d1(f1, i1), d2(f2, i2);

    cout << "\nFirst distance: ";
    d1.display();
    cout << endl;

    cout << "Second distance: ";
    d2.display();
    cout << endl;

    if (d1 > d2) {
        cout << "\nFirst distance is greater." << endl;
    } else if (d2 > d1) {
        cout << "\nSecond distance is greater." << endl;
    } else {
        cout << "\nBoth distances are equal." << endl;
    }

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab 4.11\n";
    return 0;
}