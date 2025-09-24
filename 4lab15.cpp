/*Write a C++ program to create two classes:
• Celsius (stores temp in Celsius)
• Fahrenheit (stores temp in Fahrenheit)
Implement data conversion from a Celsius
object to a Fahrenheit object using:
• A constructor or type conversion func1on.*/

#include <iostream>
using namespace std;

class Celsius {
    float tempC;
public:
    Celsius(float t = 0) : tempC(t) {}
    float getCelsius() const { return tempC; }
};

class Fahrenheit {
    float tempF;
public:
    // Constructor for direct Fahrenheit value
    Fahrenheit(float t = 0) : tempF(t) {}

    // Conversion constructor: Celsius -> Fahrenheit
    Fahrenheit(const Celsius& c) {
        tempF = (c.getCelsius() * 9.0/5.0) + 32;
    }

    void display() const {
        cout << "Temperature in Fahrenheit: " << tempF << " F" << endl;
    }
};

int main() {
    float c;
    cout << "Enter temperature in Celsius: ";
    cin >> c;

    Celsius cel(c);
    Fahrenheit fah = cel; // Conversion using constructor

    fah.display();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 4.15\n";
    return 0;
}