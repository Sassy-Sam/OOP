/*Write a C++ program to create a class Book with the following:
• Data members: title, author, and price.
• Define a func1on inputData() inside the class to accept book details.
• Define a func1on displayData() outside the class to display book details.
Demonstrate the use of both styles of member func1on defini1ons.*/

#include<iostream>
using namespace std;

class Book{
    private:
        string title;
        string author;
        double price;
    public:
        void inputData(){
            cout<<"Enter the title of the book: ";
            getline(cin, title);
            cout<<"Enter the author's name: ";
            getline(cin, author);
            cout<<"Enter the price: ";
            cin>>price;
        }
        void displayData();
};
void Book::displayData(){
    cout<<"\nBook Details:\n";
    cout<<"Title: "<<title<<endl;
    cout<<"Author: "<<author<<endl;
    cout<<"Price: "<<price<<endl;
}
int main(){
    Book b;
    b.inputData();
    b.displayData();
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab no.: 3.4\n";
    return 0;
}