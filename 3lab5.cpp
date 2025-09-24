/*Write a C++ program to create a class Person with:
• Data members: name and age.
• A constructor to ini1alize these values.
• A destructor to display a message when an object is destroyed.
Demonstrate object crea1on and automatic destructor call at the end of the program.*/

#include<iostream>
using namespace std;

class Person{
    private:
        string name;
        int age;
    public:
        Person(string n = "Unknown", int a=0){
            name = n;
            age = a;
        }
        void display(){
            cout<<"Name: "<<name<<endl;
            cout<<"Age: "<<age<<endl;
        }
        ~Person(){
            cout<<"\nDestructor called\n";
        }
};

int main(){
    Person p1, p2("Samya", 20);
    cout<<"Data of person 1:\n";
    p1.display();
    cout<<"\nData of person 2:\n";
    p2.display();

    cout<<"Samya Shrestha\tRoll no.: 12\tLab no.: 3.5\n";
    return 0;
}