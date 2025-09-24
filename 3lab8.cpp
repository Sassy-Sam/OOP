/*Write a C++ program to create a class Book with:
• Data members: 1tle and price.
• A parameterized constructor to ini1alize
book details.
• A copy constructor to ini1alize one object
using another.
• A func1on to display the book details.
Demonstrate the use of the copy constructor by
crea1ng one object from another.*/

#include<iostream>
using namespace std;

class Book{
    private:
        string title;
        float price;
    public:
        Book(string t = "Unknown", float p = 0.0f){
            title = t;
            price = p;
        }
        Book(const Book& b) {
        title = b.title;
        price = b.price;
        cout << "Copy constructor called!" << endl;
        }
        void display(){
            cout<<"Book title: "<<title<<endl;
            cout<<"Price: "<<price<<endl;
        }
};

int main(){
    Book b1("Metamorphosis", 500.0f);
    Book b2 = b1;

    b1.display();
    b2.display();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab no.: 3.8\n";
    return 0;
}