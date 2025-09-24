/*Write a C++ program to input an integer, a 
float, and a character from the user. Display
their values and sizes using the sizeof 
operator. Also, perform implicit and explicit 
type conversions between the integer and
float*/

#include<iostream>
using namespace std;

int main (void){
    int a;
    float b;
    char c;

    //input 
    cout<<"Enter an integer: ";
    cin>>a;
    cout<<"Enter a floating point number: ";
    cin>>b;
    cout<<"Enter a character: ";
    cin>>c;

    //output
    cout<<"\nOutput\n";
    cout<<"The integer: "<<a<<endl;
    cout<<"The floating point number: "<<b<<endl;
    cout<<"The character: "<<c<<endl<<endl;
    cout<<"Size of "<<a<<": "<<sizeof(a)<<endl;
    cout<<"Size of "<<b<<": "<<sizeof(b)<<endl;
    cout<<"Size of "<<c<<": "<<sizeof(c)<<endl<<endl;

    //implicit
    b=a/5;
    cout<<"After implicit conversion(dividing int by 5): "<<b<<endl;

    //explicit
    b = (float) a/5;
    cout<<"After explicit conversion (dividing int by 5): "<<b<<endl;

    cout<<"Samya Shrestha\tRoll no.: 12\tLab 1.2\n";
    return 0;
}