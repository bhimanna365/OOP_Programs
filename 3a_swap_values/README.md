# Swap Two Values Using Call by Value, Pointers and References

## 1. Program Title

**Swap Two Values Using Call by Value, Pointers and References**

## 2. Original Question

3 a)Write a C++ program to swap 2 values by writing functions for the following:
i. Call-by-name/value
ii. Call-by-pointers and
iii. Call-by-reference

## 3. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

// Call by Value
void swap_val(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "After swapping (Call by Value): a=" << a << " b=" << b << endl;
}

// Call by Pointer
void swap_ptr(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Call by Reference
void swap_ref(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;

    cout << "\nBefore swapping: x=" << x << " y=" << y << endl;
    swap_val(x, y);
    cout << "After Call by Value: x=" << x << " y=" << y << endl;

    swap_ptr(&x, &y);
    cout << "After Call by Pointer: x=" << x << " y=" << y << endl;

    swap_ref(x, y);
    cout << "After Call by Reference: x=" << x << " y=" << y << endl;

    return 0;
}
```

## 4. Sample Input and Output

### Sample input

```text
10 20
```

Enter two integers when prompted.

### Actual program output

```text
Enter two numbers: 
Before swapping: x=10 y=20
After swapping (Call by Value): a=20 b=10
After Call by Value: x=10 y=20
After Call by Pointer: x=20 y=10
After Call by Reference: x=10 y=20
```

The output above is captured by compiling and running this source file with the sample input shown.

## 5. Program Overview

**Purpose:** Swap Two Values Using Call by Value, Pointers and References.

**Problem solved:** The program implements the task described in the original question using the C++ features explained below.

**Input:** Enter two integers when prompted.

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
| `x`, `y` | `int` | Original numbers entered in `main`. |
| `a`, `b` in `swap_val` | `int` | Local copies of the values in call by value. |
| `a`, `b` in `swap_ptr` | `int*` | Pointers that store addresses of the original integers. |
| `a`, `b` in `swap_ref` | `int&` | References (aliases) to the original integers. |
| `temp` | `int` | Temporary storage used during each swap. |

`int` is used because the question asks to swap two integer values. The pointer and reference parameters have special syntax to indicate how the original variables are accessed.

## 8. Detailed Step-by-Step Logic Explanation

1. Three functions are defined before `main`: `swap_val`, `swap_ptr`, and `swap_ref`.
2. `swap_val(int a, int b)` receives copies. It saves `a` in `temp`, assigns `b` to `a`, and then assigns `temp` to `b`. It prints the swapped local copies; it cannot change `x` and `y` in `main`.
3. `swap_ptr(int *a, int *b)` receives addresses. `int *` means pointer to an integer. `*a` and `*b` access the original values at those addresses. The same three-step temporary-variable method swaps the caller's values.
4. `swap_ref(int &a, int &b)` receives references. A reference is another name for the original variable, so the same assignments change the caller's variables directly.
5. `main()` reads `x` and `y`, prints them, and calls the three functions in order.
6. After call by value, `x` and `y` remain unchanged. After pointer swapping, they are reversed. After reference swapping, they are reversed again, returning to their original order.
7. `return 0` ends the program successfully.

**Important source detail:** The question says “call-by-name/value”; the supplied code implements call by value, not a separate call-by-name mechanism.

## 9. Loop and Condition Explanation

There are no loops or conditional statements in this program. The three swap functions each perform a fixed sequence of assignments: save the first value, copy the second into the first, then restore the saved first value into the second.

## 10. Formula and Calculation

No mathematical formula is used. Swapping uses a temporary variable:

```text
temp = first
first = second
second = temp
```

For 10 and 20: `temp = 10`, first becomes 20, and second becomes 10.

## 11. Dry Run / Trace Table

| Stage | Local or original values | x, y in main |
|---|---|---|
| Initial input | — | 10, 20 |
| `swap_val(x, y)` | Copies `a=10`, `b=20`; swaps to `a=20`, `b=10` | 10, 20 |
| `swap_ptr(&x, &y)` | `*a` and `*b` refer to x and y; swaps them | 20, 10 |
| `swap_ref(x, y)` | References alias x and y; swaps them again | 10, 20 |

## 12. Final Output Explanation

The call-by-value function prints its local swapped copies, while the original `x` and `y` remain unchanged. The pointer function swaps the original values. The reference function swaps them once more, so the final pair returns to the initial order.

## 13. Important C++ Concepts

A function is a named block of code. Call by value passes copies, so changes stay local. A pointer stores an address; `&x` supplies an address and `*a` accesses the value at that address. A reference (`int &a`) is another name for the original variable. The program demonstrates that only pointer and reference calls change the caller's variables.

## 14. How to Compile and Run

Open a terminal in this program's folder.

**Compile:**

```bash
g++ 3a_swap_values.cpp -o 3a_swap_values
```

**Run on Linux/macOS:**

```bash
./3a_swap_values
```

**Run on Windows:**

```powershell
3a_swap_values.exe
```

## 15. Top 5 Important Viva Questions and Answers

**1. What is call by value?**\n\nA function receives copies of the arguments, so changes to its parameters do not change the original variables.
**2. What is a pointer?**\n\nA pointer is a variable that stores the memory address of another variable.
**3. What does the & operator do in swap_ptr(&x, &y)?**\n\nIt obtains the memory addresses of x and y.
**4. What does the * operator mean in the pointer function?**\n\nIt dereferences a pointer and accesses the value stored at the address.
**5. What is the difference between a pointer parameter and a reference parameter?**\n\nA pointer receives an address and uses `*` to access the value; a reference is an alias for the original variable.
