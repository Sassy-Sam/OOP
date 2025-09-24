/*Wap to calculate the area of circle. Use a 
preprocessor directive to define the value of
pi. Include header file using #include and
demonstrate conditional compilation using
#ifdef and #endif*/

#include<iostream>
#include<iomanip>
using namespace std;
#define pi 3.14159
#define Debug

void area(double r){
    double area;
    area = r*r*pi;
    cout<<endl<<"Area of the circle is: "<<area<<endl;
}
int main (void){
    double rad;
    cout<<endl<<"Enter the radius of a circle: ";
    cin>>rad;

    #ifdef Debug
    cout<<endl<<"Radius entered: "<<rad<<endl;
    cout<<"Using Pi value: "<<pi;
    #endif

    area(rad);
    cout<<endl<<"Samya Shrestha\tRoll no.: 12\tLab 1.3"<<endl;
    return 0;
}