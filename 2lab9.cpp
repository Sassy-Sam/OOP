/*Write a C++ program to dynamically allocate 
memory for an array using pointers. Accept
elements from the user and display the array 
contents.*/

#include<iostream>
#include<iomanip>
using namespace std;

int main (){
    int * arr = new int;
    char c;
    int i=0;
    do{
        cout<<"Enter an integer: ";
        cin>>*(arr+i);
        i++;
        cout<<"Do you want to enter another number(Y/N): ";
        cin>>c;
    } while(c=='Y');

    cout<<"The elements in the array:"<<endl;
    for (int j=0; j<i; j++){
        cout<<*(arr+j)<<setw(5);
    }

    cout <<endl<<endl<< "Samya Shrestha\tRoll no.: 12\tLab 2.9" << endl;
    return 0;
}