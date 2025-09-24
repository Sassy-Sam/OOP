/*Write a C++ program to return a reference
to the larger of two numbers entered by the
user. Display the larger number in the main 
function.*/

#include<iostream>
using namespace std;

int& Larger(int &a, int &b){
    if(a>b){
        return a;
    }
    
    else{
        return b;
    } 
}
int main (void){
    int x, y;
    cout<<"Enter a number: ";
    cin>>x;
    cout<<"Enter another number: ";
    cin>>y;

    cout<<"Greater among the two is: "<<Larger(x, y)<<endl;

    cout<<endl<<"Samya Shrestha\tRoll no.: 12\tLab 2.5"<<endl;
    return 0;
}