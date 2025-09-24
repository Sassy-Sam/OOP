/*Write a C++ program to create a class Car with:
• Data members: company and price.
• Use the compiler-provided default copy
constructor to copy object data.
• Display the copied object details.
Explain how the default copy constructor works
automa1cally in this scenario.*/

#include<iostream>
#include<iomanip>
using namespace std;

class Car{
    private:
        string company;
        long double price;
    public:
        Car (string c="Unknown", long double p= 0){
            company = c;
            price = p;
        }
        void show(){
            cout<<"Company name: "<<company<<endl;
            cout<<"Price: "<<fixed << setprecision(2)<<price<<endl;
        }
};
int main(){
    Car c1("Lamborghini", 160000000);
    Car c2 = c1; //invokes the default copy constructor

    cout<<"The details of the copied object:\n";
    c2.show();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab no.: 3.9\n";
    return 0;
}