/*Write a C++ program to create a class Product
with:
• Data members: product ID and price.
• A member func1on to set data using the this
pointer to diﬀeren1ate between local and
class data members.
• A member func1on to display product
details.*/

#include<iostream>
using namespace std;

class Product{
    private:
        int product_ID;
        float price;
    public:
        void setData(int product_ID, float price) {
            this->product_ID = product_ID; // 'this->' refers to the class member
            this->price = price;
        }
        void display(){
            cout<<"Product Id: "<<product_ID;
            cout<<"\nPrice: "<<price<<endl;
        }
};

int main(){
    Product p1;
    p1.setData(12, 2030.0f);
    p1.display();
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 3.16\n";
    return 0;
}