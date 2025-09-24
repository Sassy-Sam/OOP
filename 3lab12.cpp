/*Write a C++ program to create a class Employee
that:
• Contains a sta1c data member to count the
number of employees.
• Has a member func1on to input employee
details.
• Has a sta1c func1on to display the total
number of employees created.
• Demonstrate calling the sta1c func1on using
the class name (without using an object).*/

#include<iostream>
using namespace std;

class Employee {
private:
    string name;
    string post;
    static int emp_count;
public:
    void input() {
        cout<<"Enter name: ";
        getline(cin,name);
        cout<<"Enter post: ";
        getline(cin,post);
        emp_count++;
    }
    static void showCount() {
        cout << "Total number of employees: " << emp_count << endl;
    }
    void output() {
        cout << "Name: " << name << "\nPost: " << post << endl;
    }
};

// Initialize static member
int Employee::emp_count = 0;

int main() {
    Employee e[100];
    int i = 0;
    char c;
    string na, po;
    do {
        cout << "Enter the details of the employee:\n";
        e[i].input();
        cout << "Do you want to enter another employee detail?(Y/N): ";
        cin >> c;
        i++;
    } while (c == 'Y' || c == 'y');

    Employee::showCount();
    for (int j = 0; j < i; j++) {
        e[j].output();
    }

    cout << "\nSamya Shrestha\tRoll no.: 12\tLab: 3.12\n";
    return 0;
}