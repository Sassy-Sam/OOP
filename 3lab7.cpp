/*Write a C++ program to create a class Circle
with:
• Data member: radius.
• A parameterized constructor to ini1alize the
radius.
• A func1on to calculate and display the area.
Demonstrate object crea1on by passing values
at the 1me of object declara1on.*/

#include<iostream>
using namespace std;
class Circle{
    private:
        float radius;
    public:
        Circle(float r=0){
            radius=r;
        }
        void area(){
            float a;
            a=22/7.0f*radius*radius;
            cout<<"Area of circle with radius "<<radius<<": "<<a<<endl;
        }
};

int main(){
    Circle c(12);
    c.area();

    cout<<"Samya Shrestha\tRoll no.: 12\tLab no.: 3.7\n";
    return 0;
}