/*Write a C++ program to dynamically create an
object of a class Circle using pointers and the
new keyword.
• Accept radius as input.
• Calculate and display the area.
• Properly deallocate memory using the
delete keyword.*/

#include<iostream>
using namespace std;

class Circle{
    private:
        float radius;
    public:
        Circle(float r){
            radius = r;
        }
        void Area(){
            float a;
            a = 22.0f/7*radius*radius;
            cout<<"Area of the circle: "<<a<<endl;
        }
};

int main() {
    float r;
    cout<<"Enter the radius: ";
    cin>>r;
    Circle * c = new Circle(r);

    c->Area();

    delete c;

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab no.: 3.3\n";
    return 0;
}