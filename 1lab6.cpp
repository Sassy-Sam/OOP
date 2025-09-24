/*wap that inputs three product names, their
prices, and quantities, then displays them in
a tabular format using setw. display the 
total price with two decimal places using
setprecision. use endl for line breaks.*/

#include<iostream>
#include<iomanip>
using namespace std;

class product{
    private:
        string name;
        double prices;
        int qty;
    public:
        void input(){
            string n;
            double p;
            int q;
            cout<<"\nEnter the name of the product: ";
            cin>>n;
            cout<<"Enter the price of the given product: ";
            cin>>p;
            cout<<"Enter the quantity: ";
            cin>>q;
            name = n;
            prices = p;
            qty = q;
        }

        void output(){
            cout<<name<<setw(22)<<setprecision(5)<<prices<<setw(15)<<qty<<endl;
        }
};
int main (void){
    product p1, p2, p3;
    //input
    p1.input();
    p2.input();
    p3.input();

    cout<<"Name"<<setw(20)<<"Prices"<<setw(20)<<"Quantity"<<endl;
    p1.output();
    p2.output();
    p3.output();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab 1.6\n";
    return 0;
}