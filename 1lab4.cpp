/*Write a c++ program that uses two different
namespaces containing variables with the same
name. Demonstrate how to access these variables
using the scope resolution operator.*/

#include<iostream>
using namespace std;

namespace Int{
    int x;
}
namespace Double{
    double x;
}

using namespace Double;
//enables direct access

int main (void){
    cout<<"Enter an integer: ";
    cin>>Int::x;
    //using thru scope resolution operator

    cout<<"Enter a double number: ";
    cin>>x;
    //direct access

    //print values
    cout<<"Integer value of x: "<<Int::x<<endl;
    cout<<"Double value of x: "<<x<<endl;

    cout<<endl<<"Samya Shrestha\tRoll no.: 12\tLab 1.4"<<endl;
    return 0;
}