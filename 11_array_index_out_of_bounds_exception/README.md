# Array Index Out of Bounds Exception Handling in C++

## 1. Original Question

Write a C++ program function which handles array of bounds exception using C++.

## 2. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int index;

    cout << "Enter index to access (0-4): ";
    cin >> index;

    try {
        if (index < 0 || index >= 5)
            throw index;

        cout << "Value at index " << index << " = " << arr[index] << endl;
    } catch (int e) {
        cout << "Array Index Out of Bounds Exception! Invalid index: " << e << endl;
    }

    cout << "Program executed successfully." << endl;

    return 0;
}
```

## 3. Sample Input and Output

**Case 1: Valid index**

Sample input:
```text
2
```

Sample output:
```text
Enter index to access (0-4): Value at index 2 = 30
Program executed successfully.
```

**Case 2: Invalid index**

Sample input:
```text
5
```

Sample output:
```text
Enter index to access (0-4): Array Index Out of Bounds Exception! Invalid index: 5
Program executed successfully.
```

## 4. Program Overview

The program creates an integer array containing five elements. It asks the user to enter an index. The `try` block checks whether the index is outside the valid range. If the index is invalid, the program throws that integer index. The `catch` block receives the invalid index and prints an exception message. If the index is valid, the corresponding array element is displayed.

## 5. Header Files Explanation

- `<iostream>`: provides `cin` for reading the index and `cout` for displaying output.
- `using namespace std;`: allows standard-library names such as `cin` and `cout` to be used without the `std::` prefix.

## 6. Variables and Data Types

- `arr[5]` (`int` array): stores five integer values: 10, 20, 30, 40, and 50.
- `index` (`int`): stores the array position entered by the user.
- `e` (`int` catch parameter): receives the invalid index thrown by the `throw` statement.

## 7. Detailed Step-by-Step Logic Explanation

1. The program includes `<iostream>` to perform input and output.
2. `int arr[5] = {10, 20, 30, 40, 50};` creates an integer array with five elements.
3. `int index;` declares a variable to store the position entered by the user.
4. The program prompts the user to enter an index from 0 to 4.
5. The `try` block contains the range check and the array access.
6. The condition `index < 0 || index >= 5` checks whether the index is invalid.
7. If either part of the condition is true, `throw index;` throws the entered integer value.
8. Control moves to `catch (int e)`, where `e` receives the thrown index and the program displays an out-of-bounds message.
9. If the condition is false, the program accesses `arr[index]` and prints the value at that position.
10. After either normal execution or exception handling, the program prints `Program executed successfully.` and returns zero.

## 8. Loop and Condition Explanation

There are no loops in this program.

The condition is:

```cpp
if (index < 0 || index >= 5)
```

- `index < 0` checks whether the index is negative.
- `index >= 5` checks whether the index is equal to or greater than the array size.
- `||` means logical OR. If either condition is true, the index is invalid and is thrown as an exception.
- If both conditions are false, the index is in the valid range 0 through 4.

## 9. Formula and Calculation

For an array containing five elements, the valid index range is:

\[
0 \leq index < 5
\]

The array positions and values are:

| Index | Value |
|---:|---:|
| 0 | 10 |
| 1 | 20 |
| 2 | 30 |
| 3 | 40 |
| 4 | 50 |

An index below 0 or greater than or equal to 5 is invalid.

## 10. Dry Run / Trace Table

**Case: User enters `5`**

| Step | Statement / action | Result |
|---|---|---|
| 1 | Initialize array | `{10, 20, 30, 40, 50}` |
| 2 | Read index | `index = 5` |
| 3 | Check `index < 0` | False |
| 4 | Check `index >= 5` | True |
| 5 | Evaluate condition using `||` | True |
| 6 | Execute `throw index` | Integer `5` is thrown |
| 7 | Execute `catch (int e)` | `e = 5` |
| 8 | Print exception message | Invalid index: 5 |
| 9 | Continue after catch | Program executed successfully. |

**Valid-index example:** If the user enters `2`, the condition is false and `arr[2]` gives `30`.

## 11. Final Output Explanation

- For an index from 0 to 4, the program prints the corresponding array value.
- For a negative index or an index of 5 or greater, it throws the invalid index and the catch block displays the exception message.
- The final success message is printed after the try/catch statement in both cases.

## 12. Important C++ Concepts

- **Array:** a collection of elements of the same data type stored under one name.
- **Array index:** the position used to access an element. C++ arrays begin at index 0.
- **Array bounds:** the valid range of positions in an array.
- **try:** contains statements that may throw an exception.
- **throw:** raises an exception; here, it throws the invalid integer index.
- **catch:** receives and handles the thrown exception.
- **Logical OR (`||`):** makes the condition true if at least one of its operands is true.

Important clarification: built-in C++ array access does not automatically throw an exception when an index is out of range. This program explicitly checks the index and throws an integer itself.

## 13. How to Compile and Run

Using g++ from the folder containing the source file:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 11_array_index_out_of_bounds_exception.cpp -o 11_array_index_out_of_bounds_exception
./11_array_index_out_of_bounds_exception
```

On Windows, run:

```text
11_array_index_out_of_bounds_exception.exe
```

## 14. Top 5 Important Viva Questions and Answers

1. **Q: What is an array index?**  
   **A:** It is the position number used to access an element of an array. In C++, indexing starts from zero.

2. **Q: What are the valid indices of an array of size 5?**  
   **A:** The valid indices are 0, 1, 2, 3, and 4.

3. **Q: What does the condition `index < 0 || index >= 5` check?**  
   **A:** It checks whether the entered index is outside the valid range of the array.

4. **Q: Which data type is thrown and caught in this program?**  
   **A:** An integer is thrown using `throw index` and received by `catch (int e)`.

5. **Q: Does C++ automatically throw an exception for an invalid built-in array index?**  
   **A:** No. Built-in array access does not automatically perform this exception handling. The program checks the bounds and explicitly throws the integer index.

## 15. Notes

- The program follows the supplied question's `try`, `throw`, and `catch` approach.
- It explicitly checks array bounds before accessing the element.
- The README source code is intended to match the accompanying `.cpp` file exactly.
