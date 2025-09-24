/*Write a C++ program where:
• Class A is a base class for classes B and C.
Class D inherits from both B and C.
Demonstrate mul1path inheritance ambiguity
(diamond problem) and solve it using virtual
base*/

#include <iostream>
using namespace std;

// Virtual base class
class A {
public:
    void show() {
        cout << "Class A show() function" << endl;
    }
};

// B and C inherit A virtually
class B : virtual public A {
};

class C : virtual public A {
};

// D inherits from both B and C
class D : public B, public C {
};

int main() {
    D obj;

    cout << "Calling show() from class D:" << endl;
    obj.show();  // ✅ No ambiguity now

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.15\n";
    
    return 0;
}
