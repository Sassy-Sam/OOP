/*Create a complete C++ project that 
demonstrates:
o A function with default arguments.
o A function that passes and returns values by 
reference.
o The use of pointer arithmetic for array 
operations.
o Inline function to calculate squares of 
all elements in the array.*/

#include<iostream>
using namespace std;

void Volume (int l=0, int h=0, float w=0){
    float V;
    V = (float) l*h*w;
    cout<<"The volume of the box: "<<V<<endl;
}

void swap (int * x, int * y){
    int temp;
    temp = * x;
    * x = * y;
    * y = temp;
}

int& Larger(int &a, int &b){
    if(a>b){
        return a;
    }
    
    else{
        return b;
    } 
}

int main (){
    
}