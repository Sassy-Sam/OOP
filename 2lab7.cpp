/*Write a C++ program to declare a pointer to 
an integer, assign it the address of an 
integer variable, and display the value using
the pointer.*/

#include<iostream>
using namespace std;

int main (){
    int x=12;
    int* ptr;
    ptr = &x;
    cout<<"The value of x: "<<x<<endl;
    cout<<"The value pointed by x: "<<*ptr<<endl;

    cout << endl << "Samya Shrestha\tRoll no.: 12\tLab 2.7" << endl;
    return 0;
}