/*Write a C++ program that calculates the 
volume of a box using a function. The 
function should have default arguments for 
height and width.*/

#include<iostream>
using namespace std;

void Volume (int l=0, int h=0, float w=0){
    float V;
    V = (float) l*h*w;
    cout<<"The volume of the box: "<<V<<endl;
}

int main (void){
    cout<<"Volume with default values"<<endl;
    Volume();
    cout<<endl<<"Volume with dimension 6x3x2.2"<<endl;
    Volume(6, 3, 2.2f);

    cout<<endl<<"Samya Shrestha\tRoll no.: 12\tLab 2.3"<<endl;
    return 0;
}