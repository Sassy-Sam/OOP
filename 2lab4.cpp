/*Write a C++ program to swap two numbers
using pass-by-reference in a function.*/

#include<iostream>
using namespace std;
void swap (int * x, int * y){
    int temp;
    temp = * x;
    * x = * y;
    * y = temp;
}

int main (){
    int a, b;
    a=20;
    b=23;
    cout<<"Value before swap"<<endl<<"a: "<<a<<endl<<"b: "<<b<<endl;
    swap (&a, &b);
    cout<<"Value after swap"<<endl<<"a: "<<a<<endl<<"b: "<<b<<endl;

    cout<<endl<<"Samya Shrestha\tRoll no.: 12\tLab 2.4"<<endl;
    return 0;
}