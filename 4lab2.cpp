/*Write a C++ program to create a class Distance
that stores feet and inches.
• Overload the ‘>’ operator to compare two
Distance objects based on their total length.
• Display the comparison result.*/

#include<iostream>
using namespace std;

class Distance{
    private:
        int feet, inches;
    public:
        Distance(int f, int i){
            feet=f;
            inches=i;
        }
        bool operator > (const Distance& d){
            int total1 = feet * 12 + inches;
            int total2 = d.feet * 12 + d.inches;
            return total1 > total2;
        }
        void show(){
            cout<<feet<<" ft, "<<inches<<" inches";
        }
};

int main(){
    Distance d1(23, 3), d2(12, 6);
    bool b = d1 > d2;
    if(b){
        d1.show();
        cout << " is greater than ";
        d2.show();
    }
    else{
        d2.show();
        cout << " is greater than ";
        d1.show();
    }
    cout << "\n\nSamya Shrestha\tRoll no.: 12\tLab: 4.2";
    return 0;
}