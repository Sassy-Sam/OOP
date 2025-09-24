/*Write a C++ program to design a structure named Student with data members: student ID, name, and
marks. Then design a class named Result that:
•	Accepts student data.
•	Calculates the average marks.
•	Displays the result of the student.
Use both structure and class in a single program.*/

#include <iostream>
using namespace std;

struct Student {
    int id;
    string name;
    float marks[5];
};

class Result {
private:
    Student s1;

public:
    Result(int id, string name, float m[]) {
        s1.id = id;
        s1.name = name;
        for (int i = 0; i < 5; i++) {
            s1.marks[i] = m[i];
        }
    }

    float calculateAvg() {
        float total = 0;
        for (int i = 0; i < 5; i++) {
            total += s1.marks[i];
        }
        return total / 5;
    }

    void show() {
        cout << "Student ID: " << s1.id << endl;
        cout << "Name: " << s1.name << endl;
        cout << "Marks in 5 subjects:" << endl;
        for (int i = 0; i < 5; i++) {
            cout << "Subject " << i + 1 << ": " << s1.marks[i] << endl;
        }
    }
};

int main() {
    float marks[5] = {90, 91, 92, 93, 94};
    Result r(12, "Samya", marks);
    r.show();
    cout << "Average Marks: " << r.calculateAvg() << endl;

    cout << "\nSamya Shrestha\tRoll no.: 12\tLab 3.1" << endl;
    return 0;
}