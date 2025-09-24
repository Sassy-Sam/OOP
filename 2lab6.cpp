/*Write a C++ program to demonstrate the use 
of auto, static, and extern storage classes. 
Show how a static variable retains its value 
between function calls.*/

#include<iostream>
using namespace std;

// Global variable (can be used with extern)
int globalVar = 100;

// Function with static variable
void demonstrateStatic() {
    static int count = 0;  // static variable retains its value between calls
    count++;
    cout << "Static count: " << count << endl;
}

// Function to demonstrate extern
void demonstrateExtern() {
    extern int globalVar;  // refers to the global variable
    cout << "Extern/global variable: " << globalVar << endl;
}

int main() {
    // Demonstrate auto 
    auto number = 42;  // automatically deduced as int
    cout << "Auto variable (number): " << number << endl;

    // Demonstrate static by calling function multiple times
    cout << "Demonstrating static variable:" << endl;
    demonstrateStatic();  // count = 1
    demonstrateStatic();  // count = 2
    demonstrateStatic();  // count = 3

    // Demonstrate extern
    demonstrateExtern();

    cout << endl << "Samya Shrestha\tRoll no.: 12\tLab 2.6" << endl;

    return 0;
}
