/*Write a C++ program to create two classes Box
and Printer.
• Make Printer a friend class of Box.
• Allow the Printer class to access and display
the private dimensions of the Box class.*/

#include<iostream>
using namespace std;

class Box{
    private:
        float length, breadth, height;
    public:
        Box(float l, float b, float h){
            length = l;
            breadth = b;
            height = h;
        }
        friend class Printer;
};

class Printer{
    public:
        void printBoxDimensions(const Box& b){
            cout << "Box dimensions:" << endl;
            cout << "Length: " << b.length << endl;
            cout << "Breadth: " << b.breadth << endl;
            cout << "Height: " << b.height << endl;
        }
};

int main(){
    Box box1(10.5, 7.2, 4.8);
    Printer p;
    p.printBoxDimensions(box1);

    cout << "\nSamya Shrestha\tRoll no.: 12\tLab: 3.14\n";
    return 0;
}