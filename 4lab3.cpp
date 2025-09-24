/*Write a C++ program to create a class Time that
stores hours and minutes.
• Overload the ‘+’ operator as a member
func1on to add two Time objects and return
the result as an object.*/

#include<iostream>
using namespace std;

class Time{
    private:
        int hours, minutes;
    public:
        Time(int h, int m){
            hours=h;
            minutes=m;
        }
        Time operator + (const Time& t){
            Time temp(0, 0);
            temp.hours = hours + t.hours;
            temp.minutes = minutes + t.minutes;
            if(temp.minutes >= 60){
                temp.hours += temp.minutes / 60;
                temp.minutes = temp.minutes % 60;
            }
            return temp;
        }
        void display(){
            cout<<hours<<" hours, "<<minutes<<" minutes\n";
        }
};

int main(){
    Time t1(4, 23), t2(2, 45);
    Time sum = t1 + t2;
    cout << "Sum: ";
    sum.display();
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 4.3\n";
    return 0;
}