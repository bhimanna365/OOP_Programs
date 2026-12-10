# Calculate Net Salary of N Employees

## 1. Program Title

**Calculate Net Salary of N Employees Using a Class**

## 2. Original Question

Given that an EMPLOYEE class contains following members: Data members: Employee_Number, Employee_Name, Basic, DA, IT, Net_Salary. Member functions: to read the data, to calculate Net_Salary and to print data members. Write a C++ program to read the data of N employees and compute Net_Salary of each employee. (Dearness Allowance (DA) = 52% of Basic and Income Tax (IT) = 30% of the gross salary. Net_Salary = Basic + DA - IT)

## 3. Complete C++ Source Code

```cpp
#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <iomanip>
using namespace std;

class Employee {
    int emp_no;
    string emp_name;
    double basic, da, it, net_salary;

public:
    void read() {
        cout << "\nEnter Employee Number: ";
        cin >> emp_no;

        cout << "Enter Employee Name: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, emp_name);

        cout << "Enter Basic Salary: ";
        cin >> basic;
    }

    void calculate() {
        da = 0.52 * basic;
        double gross = basic + da;
        it = 0.30 * gross;
        net_salary = gross - it;
    }

    void display() const {
        cout << "\nEmployee Number: " << emp_no;
        cout << "\nEmployee Name: " << emp_name;
        cout << "\nBasic: " << basic;
        cout << "\nDA: " << da;
        cout << "\nIT: " << it;
        cout << "\nNet Salary: " << net_salary << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of employees: ";
    cin >> n;

    if (n <= 0) {
        cout << "Number of employees must be greater than zero.\n";
        return 0;
    }

    vector<Employee> e(n);

    for (int i = 0; i < n; i++) {
        e[i].read();
        e[i].calculate();
    }

    cout << "\n--- Employee Details ---\n";
    cout << fixed << setprecision(2);

    for (int i = 0; i < n; i++) {
        e[i].display();
    }

    return 0;
}
```

## 4. Sample Input and Output

### Sample input

```text
2
101
Anita Rao
30000
102
Rahul Kumar
40000
```

### Actual program output

```text
Enter number of employees: 
Enter Employee Number: Enter Employee Name: Enter Basic Salary: 
Enter Employee Number: Enter Employee Name: Enter Basic Salary: 
--- Employee Details ---

Employee Number: 101
Employee Name: Anita Rao
Basic: 30000.00
DA: 15600.00
IT: 13680.00
Net Salary: 31920.00

Employee Number: 102
Employee Name: Rahul Kumar
Basic: 40000.00
DA: 20800.00
IT: 18240.00
Net Salary: 42560.00
```

This output was obtained by compiling and running the supplied source with the sample input above.

## 5. Program Overview

**Purpose:** Read details of N employees and calculate the net salary of each employee.

**Problem solved:** The program calculates Dearness Allowance (DA), gross salary, Income Tax (IT), and finally net salary for every employee.

**Input expected:**
- Number of employees.
- Employee number.
- Employee name.
- Basic salary.

These employee details are entered once for each employee.

**Output produced:** Employee number, name, basic salary, DA, IT, and net salary for every employee.

## 6. Header Files Explanation

### `#include <iostream>`

Provides `cin` for input and `cout` for output.

### `#include <string>`

Provides the `string` data type to store an employee's name, including spaces.

### `#include <vector>`

Provides `vector`, which is used to create a collection of N Employee objects when N is entered at runtime. Unlike a variable-length built-in array, `vector` is standard C++.

### `#include <limits>`

Provides `numeric_limits`, used to clear the remaining newline from the input buffer before reading a full employee name.

### `#include <iomanip>`

Provides `fixed` and `setprecision(2)` to display salary values with exactly two digits after the decimal point.

### `using namespace std;`

Allows standard library names such as `cin`, `cout`, `string`, and `vector` to be written without the `std::` prefix.

## 7. Variables and Data Types

| Variable | Data type | Purpose |
|---|---|---|
| `emp_no` | `int` | Stores the employee number. |
| `emp_name` | `string` | Stores the employee's name. |
| `basic` | `double` | Stores the basic salary. |
| `da` | `double` | Stores Dearness Allowance. |
| `it` | `double` | Stores Income Tax. |
| `gross` | `double` | Temporary local variable for basic salary plus DA. |
| `net_salary` | `double` | Stores the final salary after tax. |
| `n` | `int` | Stores the number of employees. |
| `e` | `vector<Employee>` | Stores N Employee objects. |
| `i` | `int` | Loop counter used to process each employee. |

`double` is used for salary calculations because percentages can produce decimal values. `string` is used for names because names contain letters and may contain spaces.

## 8. Detailed Step-by-Step Logic Explanation

### A. Class declaration

`class Employee` creates a user-defined type named `Employee`. It groups employee data and the functions that operate on that data.

### B. Data members

The variables `emp_no`, `emp_name`, `basic`, `da`, `it`, and `net_salary` store the details of one employee. They are written before `public:`, so they are private by default. This means they are accessed through the class's public member functions.

### C. `read()` function

1. `cin >> emp_no` reads the employee number.
2. `cin.ignore(numeric_limits<streamsize>::max(), '\n')` removes the leftover characters up to and including the newline. This is necessary because the next input uses `getline()`.
3. `getline(cin, emp_name)` reads the full employee name, including spaces.
4. `cin >> basic` reads the employee's basic salary.

### D. `calculate()` function

1. `da = 0.52 * basic` calculates DA as 52% of basic salary.
2. `gross = basic + da` calculates gross salary.
3. `it = 0.30 * gross` calculates income tax as 30% of gross salary.
4. `net_salary = gross - it` subtracts tax from gross salary to get the net salary.

### E. `display()` function

The `display()` function prints all the stored employee details and calculated salary amounts. The `const` after the function name indicates that this function does not modify the object's data.

### F. `main()` function

1. `cin >> n` reads how many employees must be processed.
2. The `if (n <= 0)` condition checks for an invalid employee count. If N is zero or negative, an error message is printed and the program ends.
3. `vector<Employee> e(n)` creates N Employee objects.
4. The first `for` loop calls `read()` and `calculate()` for every employee.
5. The program prints the Employee Details heading.
6. `fixed << setprecision(2)` formats decimal salary values to two digits after the decimal point.
7. The second `for` loop calls `display()` for each employee.
8. `return 0` indicates that the program has finished successfully.

## 9. Loop and Condition Explanation

### First `for` loop

```cpp
for (int i = 0; i < n; i++) {
    e[i].read();
    e[i].calculate();
}
```

- **Initialization:** `int i = 0` starts from the first employee.
- **Condition:** `i < n` continues while the current index is less than the number of employees.
- **Update:** `i++` increases the index by one after each employee.
- **Iterations:** Exactly N times.
- **Work:** Reads and calculates the salary of the employee at index `i`.

### Second `for` loop

```cpp
for (int i = 0; i < n; i++) {
    e[i].display();
}
```

It also executes exactly N times. It displays the details of each employee.

### `if` condition

```cpp
if (n <= 0)
```

- If true, the number of employees is invalid, so the program prints a message and returns.
- If false, N is positive and the program continues to create and process the employee objects.

## 10. Formula and Calculation

### Given formulas

**Dearness Allowance:**

\[
DA = 52\% \times Basic = 0.52 \times Basic
\]

**Gross Salary:**

\[
Gross = Basic + DA
\]

**Income Tax:**

\[
IT = 30\% \times Gross = 0.30 \times Gross
\]

**Net Salary:**

\[
Net\ Salary = Basic + DA - IT = Gross - IT
\]

### Example: Employee with Basic Salary = ₹30,000

1. DA = 0.52 × 30,000 = ₹15,600
2. Gross Salary = 30,000 + 15,600 = ₹45,600
3. IT = 0.30 × 45,600 = ₹13,680
4. Net Salary = 45,600 − 13,680 = **₹31,920**

## 11. Dry Run / Trace Table

For the sample input, N = 2.

### Employee 1

| Item | Value |
|---|---:|
| Employee number | 101 |
| Employee name | Anita Rao |
| Basic salary | 30,000 |
| DA = 0.52 × Basic | 15,600 |
| Gross = Basic + DA | 45,600 |
| IT = 0.30 × Gross | 13,680 |
| Net = Gross − IT | **31,920** |

### Employee 2

| Item | Value |
|---|---:|
| Employee number | 102 |
| Employee name | Rahul Kumar |
| Basic salary | 40,000 |
| DA = 0.52 × Basic | 20,800 |
| Gross = Basic + DA | 60,800 |
| IT = 0.30 × Gross | 18,240 |
| Net = Gross − IT | **42,560** |

### Loop trace

| Loop pass | Index `i` | Action |
|---:|---:|---|
| 1 | 0 | Read and calculate for Anita Rao; then display her details in the second loop. |
| 2 | 1 | Read and calculate for Rahul Kumar; then display his details in the second loop. |
| End | 2 | `i < n` is false, so the loop stops. |

## 12. Final Output Explanation

The heading `--- Employee Details ---` appears after all employee records have been read and calculated.

For each employee, `display()` prints:
- Employee Number and Employee Name.
- Basic salary.
- Calculated DA.
- Calculated IT.
- Net Salary.

The sample output shows net salaries of ₹31,920.00 for Anita Rao and ₹42,560.00 for Rahul Kumar. The two decimal places are produced by `fixed` and `setprecision(2)`.

## 13. Important C++ Concepts

### Class and object

A class is a blueprint that groups related data and functions. An object is an instance of that class. Each element in `e` is a separate Employee object.

### Data members and member functions

Data members store the employee details. `read()`, `calculate()`, and `display()` are member functions that operate on those details.

### Encapsulation

The employee data is private and is accessed through public member functions. This keeps the data and the operations on it together inside the class.

### String

`string` stores text. `getline()` is used so names containing spaces are read completely.

### Vector of objects

`vector<Employee> e(n)` creates a collection containing N Employee objects. It is useful when the number of objects is known only after reading input.

### Percentage calculation

A percentage is converted to a decimal multiplier: 52% becomes 0.52 and 30% becomes 0.30.

## 14. How to Compile and Run

Open a terminal in this program's folder.

**Compile:**

```bash
g++ 5_employee_net_salary.cpp -std=c++17 -o 5_employee_net_salary
```

**Run on Linux/macOS:**

```bash
./5_employee_net_salary
```

**Run on Windows:**

```powershell
5_employee_net_salary.exe
```

Enter N, then enter each employee's number, full name, and basic salary when prompted.

## 15. Top 5 Important Viva Questions and Answers

**1. What is a class in C++?**

A class is a user-defined blueprint that combines data members and member functions.

**2. What is an object?**

An object is an instance of a class. Each Employee object stores the details of one employee.

**3. Why is `vector<Employee>` used?**

It stores N Employee objects when the number of employees is entered at runtime. It is standard C++, unlike a variable-length built-in array.

**4. How is net salary calculated in this program?**

DA is 52% of basic salary. Gross salary is basic plus DA. IT is 30% of gross salary. Net salary is gross salary minus IT.

**5. Why is `getline()` used for the employee name?**

`getline()` reads the entire line, including spaces, so a name such as “Anita Rao” is stored completely.
