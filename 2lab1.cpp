/*Write a C++ program to overload a function 
display():
o First version displays an integer.
o Second version displays a float.
o Third version displays a string.*/

#include<iostream>
using namespace std;

void display(int x){
    cout<<"Integer: "<<x<<endl;
}

void display(float x){
    cout<<"Float: "<<x<<endl;
}

void display(string x){
    cout<<"String: "<<x<<endl;
}

int main (void){
    display(12);
    display(2.3f);
    display("Samya");

    cout<<endl<<"Samya Shrestha\tRoll no.: 12\tLab 2.1"<<endl;
    return 0;
}