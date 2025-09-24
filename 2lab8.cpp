/*Write a C++ program to input elements in an 
array and display them using pointer 
arithmetic (without using array indexing).*/

#include<iostream>
#include<iomanip>
using namespace std;

int main (){
    int n, i;
    cout<<"Enter the number of elements you want to enter in the array: ";
    cin>>n;
    int arr[n];
    int* p = arr;

    cout<<"Enter the elements of the array: "<<endl;
    for (i=0; i<n; i++){
        cin>>*(p+i);
    }

    cout<<"The elements of the array:"<<endl;
    for (i=0; i<n; i++){
        cout<<*(p+i)<<setw(5);
    }
    cout << endl << "Samya Shrestha\tRoll no.: 12\tLab 2.8" << endl;
}