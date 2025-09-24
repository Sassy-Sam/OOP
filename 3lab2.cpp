/*Write a C++ program to create a class Rectangle
with:
• Private members: length and width.
• Public member func1ons to input, calculate
the area, and display the area.
Demonstrate object crea1on and access to
member func1ons using the dot operator.*/

#include<iostream>
using namespace std;

class Rectangle{
    private:
    float length, width;

    public:
    void input(float l, float w){
        length=l;
        width=w;
    }

    void print(){
        cout<<"Length: "<<length<<endl;
        cout<<"Width: "<<width<<endl;
    }

    void area(){
        float a;
        a = length * width;
        cout<<"Area of the given rectangle: "<<a<<endl;
    }
};

int main(){
    Rectangle r1;
    r1.input(5.6f, 3.1f);
    r1.print();
    r1.area();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab 3.2\n";
    return 0;
}