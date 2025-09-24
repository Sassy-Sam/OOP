/*Write a C++ program to display all even numbers from 1 to 100 using a for loop.*/
#include<iostream>
#include<iomanip>
using namespace std;

int main (void){
    cout<<"All even numbers from 1 to 100\n";
    for (int i=1; i<=100; i++){
        if (i%2==0)
            cout<<i<<setw(6);
    }

    cout<<"\n\nSamya Shrestha\tRoll no.: 12\tLab 1.8b\n";
    return 0;
}