/*Write a C++ program to create a class Distance
with:
• Data members: feet and inches.
• Member func1ons to input distance and
display distance.
• Pass an object to a func1on:
• Once by value.
• Once by reference.
Explain and demonstrate the diﬀerence in
behavior between both methods.*/

#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    // Member function to input distance
    void input() {
        cout << "Enter feet: ";
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inches;
    }

    // Member function to display distance
    void display() const {
        cout << feet << " feet " << inches << " inches" << endl;
    }

    // Member function to modify distance (for testing purposes)
    void modify(int f, int i) {
        feet = f;
        inches = i;
    }
};

// Function that takes object by value (makes a copy)
void passByValue(Distance d) {
    cout << "\n[Inside passByValue]: Modifying distance to 0 feet 0 inches.\n";
    d.modify(0, 0);
    cout << "[Inside passByValue]: After modification: ";
    d.display();
}

// Function that takes object by reference (affects original)
void passByReference(Distance& d) {
    cout << "\n[Inside passByReference]: Modifying distance to 10 feet 10 inches.\n";
    d.modify(10, 10);
    cout << "[Inside passByReference]: After modification: ";
    d.display();
}

int main() {
    Distance d;
    d.input();

    cout << "\nOriginal distance: ";
    d.display();

    // Pass by value
    passByValue(d);
    cout << "\n[After passByValue] Original distance is still: ";
    d.display();

    // Pass by reference
    passByReference(d);
    cout << "\n[After passByReference] Original distance is now: ";
    d.display();

    cout << "\nSamya Shrestha\tRoll No.: 12\tLab No.: 3.10\n";

    return 0;
}
