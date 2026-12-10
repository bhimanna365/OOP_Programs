# Division by Zero Exception Using try, catch and throw

## 1. Original Question

Write a function which throws a division by zero exception and catch it in catch block. Write a C++ program to demonstrate usage of try, catch and throw to handle exception.

## 2. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

void divide(int a, int b) {
    if (b == 0)
        throw "Division by zero error!";
    else
        cout << "Result: " << (a / b) << endl;
}

int main() {
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    try {
        divide(x, y);
    } catch (const char* msg) {
        cout << "Exception caught: " << msg << endl;
    }

    cout << "Program continues normally..." << endl;

    return 0;
}
```

## 3. Sample Input and Output

**Case 1: Divisor is zero**

Sample input:
```text
10 0
```

Sample output:
```text
Enter two numbers: Exception caught: Division by zero error!
Program continues normally...
```

**Case 2: Divisor is not zero**

Sample input:
```text
20 4
```

Sample output:
```text
Enter two numbers: Result: 5
Program continues normally...
```

## 4. Program Overview

This program demonstrates exception handling in C++. The `divide()` function checks whether the second number is zero. If it is zero, the function throws an exception message. The `catch` block receives and handles that message, preventing the program from terminating because of this exception. If the divisor is not zero, the function performs integer division and displays the result.

## 5. Header Files Explanation

- `<iostream>`: provides `cin` for input and `cout` for output.
- `using namespace std;`: allows standard-library names such as `cin` and `cout` to be used without writing `std::` each time.

## 6. Variables and Data Types

- `a` (`int`): first number received by the `divide()` function; it is the numerator.
- `b` (`int`): second number received by `divide()`; it is the divisor.
- `x` (`int`): first number entered by the user.
- `y` (`int`): second number entered by the user.
- `msg` (`const char*`): pointer to the constant character message thrown by the function and received by the catch block.
- `divide()` (`void` function): checks the divisor and either throws an exception or prints the quotient.

## 7. Detailed Step-by-Step Logic Explanation

1. The program includes the `<iostream>` header for input and output.
2. The `divide(int a, int b)` function receives two integer arguments.
3. Inside `divide()`, the `if` condition checks whether `b == 0`.
4. If `b` is zero, `throw "Division by zero error!";` throws a string-literal exception. The remaining statements in that function call are skipped.
5. If `b` is not zero, the `else` block performs `a / b` and prints the result.
6. In `main()`, the user enters two integers into `x` and `y`.
7. The call `divide(x, y)` is placed inside the `try` block.
8. If `divide()` throws the message, control transfers to the matching `catch (const char* msg)` block.
9. The catch block prints `Exception caught:` followed by the received message.
10. After the try/catch handling, the program prints `Program continues normally...` and returns zero.

## 8. Loop and Condition Explanation

There are no loops in this program.

The `if (b == 0)` condition checks for division by zero:
- If true, the function throws an exception.
- If false, the `else` block performs division.

The `try` and `catch` blocks control how the thrown exception is handled.

## 9. Formula and Calculation

For integer division:

\[
\text{Quotient} = \frac{a}{b}, \quad b \ne 0
\]

Example when `a = 20` and `b = 4`:

\[
20 / 4 = 5
\]

When `b = 0`, division is not performed. The function throws the exception message instead.

Note: Both operands are integers, so C++ performs integer division. Any fractional part is discarded.

## 10. Dry Run / Trace Table

**Case: `x = 10`, `y = 0`**

| Step | Statement / action | Result |
|---|---|---|
| 1 | Read `x` and `y` | `x = 10`, `y = 0` |
| 2 | Enter `try` block | `divide(10, 0)` is called |
| 3 | Check `b == 0` | True |
| 4 | Execute `throw` | `"Division by zero error!"` is thrown |
| 5 | Matching `catch` executes | `msg` receives the exception message |
| 6 | Print catch message | `Exception caught: Division by zero error!` |
| 7 | Continue after catch | `Program continues normally...` |

## 11. Final Output Explanation

When the divisor is zero, the program does not attempt division. It throws an exception, and the catch block prints the error message. After handling the exception, execution continues with the statement after the catch block.

When the divisor is nonzero, the quotient is printed and no exception is thrown.

## 12. Important C++ Concepts

- **Exception:** an unusual condition or error detected during program execution.
- **throw:** transfers control by raising an exception.
- **try:** encloses code that may throw an exception.
- **catch:** handles an exception thrown from the associated try block.
- **Exception propagation:** when `divide()` throws, control moves back to the matching handler.
- **Integer division:** division of two integers produces an integer result, with any fractional part discarded.

## 13. How to Compile and Run

Using g++ from the folder containing the source file:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 10_division_by_zero_exception.cpp -o 10_division_by_zero_exception
./10_division_by_zero_exception
```

On Windows, run:

```text
10_division_by_zero_exception.exe
```

## 14. Top 5 Important Viva Questions and Answers

1. **Q: What is exception handling in C++?**  
   **A:** It is a mechanism for detecting and handling runtime errors or exceptional conditions so that the program can respond appropriately.

2. **Q: What is the purpose of the `try` block?**  
   **A:** It contains statements that may generate an exception.

3. **Q: What is the purpose of `throw`?**  
   **A:** It raises an exception and transfers control to a matching catch handler.

4. **Q: What is the purpose of the `catch` block?**  
   **A:** It receives and handles an exception thrown from the associated try block.

5. **Q: Why does the catch parameter use `const char*`?**  
   **A:** The function throws a string literal, which can be caught through a pointer to constant characters.

## 15. Notes

- The code follows the question's given function and exception-handling approach.
- The division uses `int` operands, so the result is integer division.
- The README source code is intended to match the accompanying `.cpp` file exactly.
