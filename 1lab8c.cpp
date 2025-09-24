/*Write a C++ program to build a simple 
calculator using switch case that performs
addition, subtraction, multiplication, and 
division based on the user&#39;s choice.*/
#include<iostream>
using namespace std;

int main (void){
    float a, b, res;
    char o;

    cout<<"Enter two numbers to perform operation on: ";
    cin>>a>>b;

    cout<<"Enter an operator to perfom operation(+,-,*,/): ";
    cin>>o;

    switch (o){
        case '+':
        res=a+b;
        break;

        case '-':
        res=a-b;
        break;
 
        case '*':
        res=a*b;
        break;

        case '/':
        res=a/b;
        break;

        default:
        cout<<"Invalid operator.\n";
        return 1;
    }

    cout<<a<<o<<b<<"="<<res<<endl;
    cout<<endl<<"Samya Shrestha\tRoll no.: 12\tLab 8c\n";
    return 0;
}