/*Write a C++ program to define an inline 
function to calculate the square of a number.
Demonstrate its usage by calling it for 
different numbers.*/

#include<iostream>
using namespace std;

inline float square (float x){
    return x*x;
}

int main (void){
    double x=21.2;
    cout<<"Square of "<<x<<": "<<square(21.2)<<endl;
    
    cout<<endl<<"Samya Shrestha\tRoll no.: 12\tLab 2.2"<<endl;
    return 0;
}