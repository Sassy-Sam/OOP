/*Write a c++ program that accepts the user's
name, age and marks using cin and displays
the inputted values using cout. Apply cascading
of input >> and output << operators.*/

#include<iostream>
using namespace std;

int main (void){
    string name;
    int age;
    double marks;

    //asking for input
    cout<<"Enter your name: ";
    //'<<' is cascading of output operators
    cin>>name;
    //'>>' is cascading of input operators
    cout<<"Enter your age: ";
    cin>>age;
    cout<<"Enter your marks in OOP: ";
    cin>>marks;

    //displaying output
    cout<<endl<<"Entered details: "<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Age: "<<age<<endl;
    cout<<"Marks in OOp: "<<marks<<endl;

    cout<<endl<<"Samya Shrestha\tRoll no.: 12\tLab 1.5\n";
    return 0;
}