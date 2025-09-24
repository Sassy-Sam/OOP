/*Write a C++ program to create a function 
that accepts an array and its size using 
pointers. The function should calculate and 
return the sum of all elements in the array.*/

#include<iostream>
using namespace std;

int Sum(int n, int *arr){
    int s=0;
    for (int j=0; j<n; j++){
        s+=*(arr+j);
    }
    return s;
}
int main (){
    int n;
    cout<<"Enter the number of elements in the array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements in the array:"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"The sum of the elements in the array: "<<Sum(n, arr)<<endl;

    cout <<endl<<endl<< "Samya Shrestha\tRoll no.: 12\tLab 2.10" << endl;
    return 0;
}