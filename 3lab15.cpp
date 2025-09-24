/*Write a C++ program to create a class Book with:
• A parameterized constructor.
• Demonstrate copy ini1aliza1on by ini1alizing
one object using another at the 1me of
declara1on.
Book b1(“C++ Programming”, 500);
Book b2 = b1; // Copy ini1aliza1on*/

#include<iostream>
using namespace std;

class Book{
    private:
        string name;
        float price;
    public:
        Book(string n, float p){
            name=n;
            price=p;
        }
        void show(){
            cout<<"Name: "<<name<<"\nPrice: "<<price<<endl;
        }
};

int main(){
    Book b1 ("The mountain is you", 800);
    Book b2 = b1;

    cout<<"Details of original object:\n";
    b1.show();
    cout<<"Details of copied object:\n";
    b2.show();
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 3.15";
    return 0;
}