/*Write a C++ program to create:
• Two base classes: AcademicRecord and
SportsRecord.
• A derived class Student that inherits from
both base classes and calculates the total
performance.*/

#include <iostream>
using namespace std;

// Base class 1
class AcademicRecord {
protected:
    float academicMarks;
public:
    void inputAcademic() {
        cout << "Enter academic marks: ";
        cin >> academicMarks;
    }
    void displayAcademic() const {
        cout << "Academic Marks: " << academicMarks << endl;
    }
    float getAcademicMarks() const {
        return academicMarks;
    }
};

// Base class 2
class SportsRecord {
protected:
    float sportsMarks;
public:
    void inputSports() {
        cout << "Enter sports marks: ";
        cin >> sportsMarks;
    }
    void displaySports() const {
        cout << "Sports Marks: " << sportsMarks << endl;
    }
    float getSportsMarks() const {
        return sportsMarks;
    }
};

// Derived class
class Student : public AcademicRecord, public SportsRecord {
    float totalPerformance;
public:
    void input() {
        inputAcademic();
        inputSports();
    }
    void calculateTotalPerformance() {
        totalPerformance = getAcademicMarks() + getSportsMarks();
    }
    void display() {
        displayAcademic();
        displaySports();
        cout << "Total Performance: " << totalPerformance << endl;
    }
};

int main() {
    Student s;
    s.input();
    s.calculateTotalPerformance();
    cout << "\nStudent Performance Details:\n";
    s.display();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab 5.5\n";
    return 0;
}