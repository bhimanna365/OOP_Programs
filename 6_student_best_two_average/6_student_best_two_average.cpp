#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

class Student {
    string usn, name;
    int marks[3];
    float avg;

public:
    void read() {
        cout << "\nEnter USN: ";
        cin >> usn;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter marks of 3 tests: ";
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
        }
    }

    void calculate() {
        sort(marks, marks + 3);
        avg = (marks[1] + marks[2]) / 2.0;
    }

    void display() const {
        cout << "USN: " << usn
             << ", Name: " << name
             << ", Average of Best Two = " << avg << endl;
    }
};

int main() {
    Student s[10];
    int n;

    cout << "Enter number of students (<=10): ";
    cin >> n;

    if (n < 1 || n > 10) {
        cout << "Invalid number of students. Enter a value from 1 to 10.\n";
        return 1;
    }

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << '\n';
        s[i].read();
        s[i].calculate();
    }

    cout << "\n--- Student Averages ---\n";
    for (int i = 0; i < n; i++) {
        s[i].display();
    }

    return 0;
}
