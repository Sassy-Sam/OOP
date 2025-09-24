/*Write a C++ program to create:
• Mul1ple and mul1level inheritance together
to simulate a hybrid inheritance model.
• For example: Combine student performance,
sports record, and cultural par1cipa1on into
a final student result.*/

#include <iostream>
#include <string>
using namespace std;

// Base class
class Student {
protected:
    string name;
    int rollNo;
public:
    void getDetails() {
        cout << "Enter student's name: ";
        getline(cin, name);
        cout << "Enter roll number: ";
        cin >> rollNo;
        cin.ignore(); // to clear newline from buffer
    }

    void displayDetails() {
        cout << "\nName: " << name << "\nRoll No: " << rollNo << endl;
    }
};

// First level derived class (Academic Performance)
class Academic : public Student {
protected:
    float marks;
public:
    void getMarks() {
        cout << "Enter total academic marks (out of 100): ";
        cin >> marks;
    }

    void displayMarks() {
        cout << "Academic Marks: " << marks << endl;
    }
};

// Independent class (Sports record)
class Sports {
protected:
    float sportsScore;
public:
    void getSportsScore() {
        cout << "Enter sports score (out of 50): ";
        cin >> sportsScore;
    }

    void displaySportsScore() {
        cout << "Sports Score: " << sportsScore << endl;
    }
};

// Independent class (Cultural participation)
class Cultural {
protected:
    float culturalScore;
public:
    void getCulturalScore() {
        cout << "Enter cultural participation score (out of 50): ";
        cin >> culturalScore;
    }

    void displayCulturalScore() {
        cout << "Cultural Score: " << culturalScore << endl;
    }
};

// Derived class combining Academic, Sports, and Cultural
// This is hybrid inheritance: multilevel (Student → Academic → Result)
// and multiple (Academic + Sports + Cultural → Result)
class Result : public Academic, public Sports, public Cultural {
public:
    void getAllData() {
        getDetails();         // from Student
        getMarks();           // from Academic
        getSportsScore();     // from Sports
        getCulturalScore();   // from Cultural
    }

    void displayResult() {
        displayDetails();       // from Student
        displayMarks();         // from Academic
        displaySportsScore();   // from Sports
        displayCulturalScore(); // from Cultural

        float total = marks + sportsScore + culturalScore;
        cout << "Total Score (out of 200): " << total << endl;

        if (total >= 160)
            cout << "Grade: A+" << endl;
        else if (total >= 140)
            cout << "Grade: A" << endl;
        else if (total >= 120)
            cout << "Grade: B" << endl;
        else
            cout << "Grade: C" << endl;
    }
};

// Main function
int main() {
    Result student;
    student.getAllData();
    cout << "\n---- Final Student Result ----\n";
    student.displayResult();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 5.8";
    return 0;
}
