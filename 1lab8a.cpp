/*Write a c++ program to input a number and 
check whether it is positive, negative or
zero using if-else*/

#include<iostream>
using namespace std;

int main (void){
    int n;
    cout<<"Enter a number: ";
    cin>>n;

    if(n==0)
        cout<<n<<" is equals to 0\n";
    
    else if (n>0)
        cout<<n<<" is positive\n";
    
    else
        cout<<n<<" is negative\n";

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab 1.8a\n";
    return 0;
}