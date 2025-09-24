/*Write a C++ program to create a class Rectangle
with:
• Data members: length and width.
• A default constructor that assigns both
length and width to 1.
• A func1on to calculate and display the area.
Demonstrate object crea1on without passing
parameters.*/

#include<iostream>
using namespace std;
class Rectangle{
    private:
        float length, width;
    public:
        Rectangle(float l=1, float w=1){
            length=l;
            width=w;
        }
        void dimensions(){
            cout<<length<<" X "<<width;
        }
        void Area(){
            float a;
            a = length * width;
            cout<<a<<endl;
        }
};
int main(){
    Rectangle r1, r2(23, 20);
    cout<<"Area with dimensions: ";
    r1.dimensions();
    cout<<": ";
    r1.Area();
    cout<<"Area with dimensions: ";
    r2.dimensions();
    cout<<": ";
    r2.Area();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab no.: 3.6\n";
    return 0;
}