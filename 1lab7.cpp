/*Write a c++ program that dynamically allocates
memory for an array of integers based on
user input. Accept elements from the user, 
display them, and then deallocate the
memory using delete.*/

#include<iostream>
#include<iomanip>
using namespace std;

int main (void){
    int n;
    cout<<"Enter the number of integers you want to store: ";
    cin>>n;

    int* num = new int;

    cout<<"Input\n";
    for (int i=0; i<n; i++){
        cout<<"Enter integer: ";
        cin>>num[i];
    }

    cout<<"\nOutput of array:\n";
    for (int i=0; i<n; i++){
        cout<<num[i]<<setw(5);
    }

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab 1.7\n";
    return 0;
}