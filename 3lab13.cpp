/*Write a C++ program to create two classes
Rectangle and Square.
• Write a friend func1on that can access the
private members of both classes and
calculate the total area.*/

#include<iostream>
using namespace std;

class Square; // Forward declaration

class Rectangle {
private:
    int length, breadth;
public:
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }
    friend void Area(Rectangle r, Square s);
};

class Square {
private:
    int len;
public:
    Square(int l) {
        len = l;
    }
    friend void Area(Rectangle r, Square s);
};

void Area(Rectangle r, Square s) {
    int rectArea = r.length * r.breadth;
    int squareArea = s.len * s.len;
    cout << "Rectangle area (" << r.length << " x " << r.breadth << "): " << rectArea << endl;
    cout << "Square area (" << s.len << " x " << s.len << "): " << squareArea << endl;
    cout << "Total area: " << rectArea + squareArea << endl;
}

int main() {
    Rectangle r(23, 20);
    Square s(12);
    Area(r, s);

    cout << "\nSamya Shrestha\tRoll no.: 12\tLab: 3.13\n";
    return 0;
}