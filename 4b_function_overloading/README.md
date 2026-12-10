# Demonstrate Function Overloading Using sum_two_nums

## 1. Program Title

**Demonstrate Function Overloading Using sum_two_nums**

## 2. Original Question

4 b) Write a C++ program to demonstrate function overloading for the following prototypes.
 sum_two_nums(int a, int b);
 sum_two_nums(double a, double b);

## 3. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

int sum_two_nums(int a, int b) {
    return a + b;
}

double sum_two_nums(double a, double b) {
    return a + b;
}

int main() {
    cout << "Sum of integers: " << sum_two_nums(10, 20) << endl;
    cout << "Sum of doubles: " << sum_two_nums(10.5, 20.7) << endl;
    return 0;
}
```

## 4. Sample Input and Output

### Sample input

```text
(No input is required.)
```

The program uses the values written in the two function calls.

### Actual program output

```text
Sum of integers: 30
Sum of doubles: 31.2
```

The output above is captured by compiling and running this source file with the sample input shown.

## 5. Program Overview

**Purpose:** Demonstrate Function Overloading Using sum_two_nums.

**Problem solved:** The program implements the task described in the original question using the C++ features explained below.

**Input:** The program uses the values written in the two function calls.

**Output:** The calculated or counted result required by the question.

## 6. Header Files Explanation

### `#include <iostream>`

This header provides standard input/output tools:
- `cin` reads values from the keyboard.
- `cout` displays messages and results.
- `endl` ends a line and flushes the output stream.

### `using namespace std;`

This allows the program to write `cin`, `cout`, and `endl` without adding `std::` before each name.

## 7. Variables and Data Types

| Variable | Type | Purpose |
|---|---|---|
| `a`, `b` in the first overload | `int` | Integer arguments to be added. |
| `a`, `b` in the second overload | `double` | Decimal arguments to be added. |

The first function returns `int`; the second returns `double`, preserving a fractional result.

## 8. Detailed Step-by-Step Logic Explanation

1. The first `sum_two_nums` function accepts two `int` parameters and returns their integer sum.
2. The second function has the same name but accepts two `double` parameters and returns their decimal sum.
3. These functions have different parameter types, so they are valid overloaded functions.
4. In `main`, `sum_two_nums(10, 20)` passes integer arguments. The compiler selects the integer overload.
5. `sum_two_nums(10.5, 20.7)` passes decimal arguments. The compiler selects the double overload.
6. `cout` displays both returned values. No user input is required.
7. `return 0` ends the program successfully.

## 9. Loop and Condition Explanation

There are no loops or conditional statements. The compiler selects the appropriate function overload from the argument types at each call.

## 10. Formula and Calculation

The addition operation is `sum = a + b`.

- Integers: 10 + 20 = 30.
- Doubles: 10.5 + 20.7 = 31.2.

## 11. Dry Run / Trace Table

| Function call | Selected overload | Calculation | Returned value |
|---|---|---|---:|
| `sum_two_nums(10, 20)` | `int sum_two_nums(int, int)` | 10 + 20 | 30 |
| `sum_two_nums(10.5, 20.7)` | `double sum_two_nums(double, double)` | 10.5 + 20.7 | 31.2 |

## 12. Final Output Explanation

The first line displays the integer sum, 30. The second displays the double sum, 31.2. The decimal overload preserves the fractional part.

## 13. Important C++ Concepts

Function overloading means defining multiple functions with the same name but different parameter lists. The compiler chooses the matching overload from the argument types. One function accepts two `int` values and returns an `int`; the other accepts two `double` values and returns a `double`.

## 14. How to Compile and Run

Open a terminal in this program's folder.

**Compile:**

```bash
g++ 4b_function_overloading.cpp -o 4b_function_overloading
```

**Run on Linux/macOS:**

```bash
./4b_function_overloading
```

**Run on Windows:**

```powershell
4b_function_overloading.exe
```

## 15. Top 5 Important Viva Questions and Answers

**1. What is function overloading?**\n\nIt is defining multiple functions with the same name but different parameter lists.
**2. How does the compiler choose the overloaded function?**\n\nIt matches the number and types of the arguments with the available function parameters.
**3. Can functions be overloaded by changing only the return type?**\n\nNo. The parameter list must differ; return type alone is not sufficient.
**4. Which function is called by sum_two_nums(10, 20)?**\n\nThe overload that accepts two integers.
**5. Which function is called by sum_two_nums(10.5, 20.7)?**\n\nThe overload that accepts two double values.
