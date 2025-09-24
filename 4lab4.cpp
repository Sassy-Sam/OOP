/*Write a C++ program to explain why the
following operators cannot be overloaded:
• Scope resolution operator ::
• Sizeof operator
• Ternary (conditional) operator ?:
• Member access operators . and .*
Explain through comments or a short written
explanation in the program.*/

#include<iostream>
using namespace std;

int main() {
    // Scope resolution operator (::)
    // This operator is used to define the scope of variables, functions, or classes.
    // It is handled by the compiler and not by objects, so it cannot be overloaded.

    // Sizeof operator
    // sizeof is evaluated at compile time to determine the size of a data type or object.
    // Overloading it would interfere with the compiler's memory management.

    // Ternary (conditional) operator ?:
    // The ternary operator is a fundamental part of the language syntax.
    // It cannot be overloaded because its behavior is fixed by the compiler.

    // Member access operators . and .*
    // These operators are used to access members of a class or structure.
    // Overloading them would break the way objects and pointers work in C++.

    cout << "The following operators cannot be overloaded in C++:\n";
    cout << "1. Scope resolution operator (::)\n";
    cout << "2. Sizeof operator\n";
    cout << "3. Ternary (conditional) operator ?:\n";
    cout << "4. Member access operators . and .*\n";
    cout << "\nReason: These operators are fundamental to the C++ language and are handled by the compiler directly. Allowing their overloading would break the core language rules and object model.\n";
    cout << "\nSamya Shrestha\tRoll no.: 12\tLab: 4.4\n";
    return 0;
}

