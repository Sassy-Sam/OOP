/*Write a C++ program to create a class MyString
that:
• Stores a string using a character array.
• Overloads the ‘+’ operator to concatenate
two strings.
• Display the concatenated result.*/

#include <iostream>
#include <cstring>
using namespace std;

class MyString {
    char str[100];
public:
    MyString() { str[0] = '\0'; }
    MyString(const char* s) { strncpy(str, s, 99); str[99] = '\0'; }

    // Overload + operator to concatenate two MyString objects
    MyString operator+(const MyString& s) const {
        MyString temp;
        strncpy(temp.str, str, 99);
        temp.str[99] = '\0';
        strncat(temp.str, s.str, 99 - strlen(temp.str));
        temp.str[99] = '\0';
        return temp;
    }

    void display() const {
        cout << str << endl;
    }
};

int main() {
    char s1[100], s2[100];
    cout << "Enter first string: ";
    cin.getline(s1, 100);
    cout << "Enter second string: ";
    cin.getline(s2, 100);

    MyString str1(s1), str2(s2);
    MyString result = str1 + str2;

    cout << "Concatenated result: ";
    result.display();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab 4.12\n";
    return 0;
}