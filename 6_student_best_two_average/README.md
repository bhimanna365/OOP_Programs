# Student Class – Average of Best Two Test Marks

## 1. Original Question

Define a STUDENT class with USN, Name, and Marks in 3 tests of a subject. Declare an array of 10 STUDENT objects. Using appropriate functions, find the average of two better marks for each student. Print the USN, Name, and the average marks of all the students.

## 2. Complete C++ Source Code

```cpp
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
```

## 3. Sample Input and Output

**Sample input:**
```text
2
1JS23CS001
Anita
80 90 70
1JS23CS002
Rahul
65 75 85
```

**Sample output:**
```text
Enter number of students (<=10): 2

Student 1

Enter USN: 1JS23CS001
Enter Name: Anita
Enter marks of 3 tests: 80 90 70

Student 2

Enter USN: 1JS23CS002
Enter Name: Rahul
Enter marks of 3 tests: 65 75 85

--- Student Averages ---
USN: 1JS23CS001, Name: Anita, Average of Best Two = 85
USN: 1JS23CS002, Name: Rahul, Average of Best Two = 80
```

## 4. Program Overview

The program stores each student's USN, name, and three test marks. It sorts the marks, averages the two highest marks, and displays each student's details and average.

## 5. Header Files Explanation

- `<iostream>`: provides `cin` and `cout` for input and output.
- `<algorithm>`: provides the `sort()` function.
- `<string>`: provides the `string` data type.

## 6. Variables and Data Types

- `usn` (`string`): stores the student's USN.
- `name` (`string`): stores the student's name.
- `marks[3]` (`int` array): stores marks in the three tests.
- `avg` (`float`): stores the average of the best two marks.
- `s[10]` (`Student` array): can store up to ten student objects.
- `n` (`int`): number of students actually entered.
- `i` (`int`): loop counter.

## 7. Detailed Step-by-Step Logic Explanation

1. `Student s[10]` creates an array that can hold ten Student objects.
2. Read `n`, the number of students. The program checks that it is between 1 and 10.
3. For each student, `read()` accepts the USN, name, and three test marks.
4. `calculate()` sorts the three marks in ascending order using `sort(marks, marks + 3)`.
5. After sorting, the last two array elements contain the two highest marks.
6. The program adds those two marks and divides by `2.0` to calculate their average.
7. After all students have been processed, `display()` prints each student's USN, name, and best-two average.

## 8. Loop and Condition Explanation

- The first `for` loop runs from `i = 0` to `i < n`; it reads and calculates each student's result.
- The second `for` loop displays the results for all `n` students.
- The `if` condition rejects a student count smaller than 1 or greater than 10.

## 9. Formula and Calculation

For three marks m1, m2, m3:
1. Sort the marks in ascending order.
2. The two highest marks are then at positions marks[1] and marks[2].
3. Best-two average = (marks[1] + marks[2]) / 2.0.

The divisor is 2.0 so the calculation uses floating-point division and can retain a half mark.

## 10. Dry Run / Trace Table

Example: marks = 80, 90, 70
After sorting: 70, 80, 90
Two better marks: 80 and 90
Average = (80 + 90) / 2.0 = 85.0

## 11. Final Output Explanation

For each student, the output contains the USN, name, and arithmetic average of the two highest marks among the three tests.

## 12. Important C++ Concepts

- **Class and objects:** `Student` groups student data and operations.
- **Array of objects:** `Student s[10]` stores ten objects of the same class.
- **Encapsulation:** data members are kept private; public member functions operate on them.
- **Member functions:** `read()`, `calculate()`, and `display()` divide the work.
- **Array sorting:** `sort()` arranges the three marks in ascending order.
- **Strings:** `string` stores USN and name.
- **Const member function:** `display() const` promises not to modify the object.

## 13. How to Compile and Run

Using g++ from the folder containing the source file:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 6_student_best_two_average.cpp -o 6_student_best_two_average
./6_student_best_two_average
```

On Windows, run the generated executable:

```text
6_student_best_two_average.exe
```

## 14. Top 5 Important Viva Questions and Answers

1. **Q: Why is an array of objects used?**
   **A:** It stores the details of multiple students using one array of Student objects.
2. **Q: Why is the array size 10?**
   **A:** The question specifies that the program must declare an array of 10 Student objects.
3. **Q: Why do we use sort(marks, marks + 3)?**
   **A:** It sorts all three marks in ascending order; marks + 3 points just past the last element.
4. **Q: Why are marks[1] and marks[2] selected after sorting?**
   **A:** Ascending order places the two largest marks at indices 1 and 2.
5. **Q: Why is 2.0 used instead of 2?**
   **A:** It ensures floating-point division, so an average ending in .5 is not truncated.

## 15. Notes

- The source code in this README is intended to match the accompanying `.cpp` file exactly.
- The sample run demonstrates the required operations; actual results depend on the values entered or initialized.
