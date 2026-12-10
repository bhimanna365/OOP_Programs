# Stack Operations Using User-Defined Exceptions

## 1. Original Question

Write a C++ program that consists of Stack class and include methods to push and pop the stack elements. Create your own defined Exception class and handle exceptions while stacks run with “Stack as full” and “Stack under flow” while calling push() and pop() methods respectively. Implement this using „throws‟ and „throw‟ keywords.

## 2. Complete C++ Source Code

```cpp
#include <iostream>
#include <string>
using namespace std;

class StackOverflowException {
public:
    string message;

    StackOverflowException(string msg) {
        message = msg;
    }
};

class StackUnderflowException {
public:
    string message;

    StackUnderflowException(string msg) {
        message = msg;
    }
};

class Stack {
    int top;
    int size;
    int* arr;

public:
    Stack(int s) {
        size = s;
        arr = new int[size];
        top = -1;
    }

    ~Stack() {
        delete[] arr;
    }

    void push(int x) {
        if (top == size - 1)
            throw StackOverflowException("Stack Overflow! Cannot push element.");

        arr[++top] = x;
        cout << x << " pushed to stack." << endl;
    }

    void pop() {
        if (top == -1)
            throw StackUnderflowException("Stack Underflow! Cannot pop element.");

        cout << arr[top--] << " popped from stack." << endl;
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty." << endl;
        } else {
            cout << "Stack elements: ";
            for (int i = top; i >= 0; i--)
                cout << arr[i] << " ";
            cout << endl;
        }
    }
};

int main() {
    Stack s(3);

    try {
        s.push(10);
        s.push(20);
        s.push(30);
        s.display();
        s.push(40); // Throws overflow exception
    }
    catch (StackOverflowException& e) {
        cout << "Exception caught: " << e.message << endl;
    }

    try {
        s.pop();
        s.pop();
        s.pop();
        s.pop(); // Throws underflow exception
    }
    catch (StackUnderflowException& e) {
        cout << "Exception caught: " << e.message << endl;
    }

    return 0;
}
```

## 3. Sample Input and Output

**Input:** No keyboard input is required. The values and stack capacity are given in `main()`.

**Sample output:**
```text
10 pushed to stack.
20 pushed to stack.
30 pushed to stack.
Stack elements: 30 20 10
Exception caught: Stack Overflow! Cannot push element.
30 popped from stack.
20 popped from stack.
10 popped from stack.
Exception caught: Stack Underflow! Cannot pop element.
```

## 4. Program Overview

The program implements a stack using an array and a `Stack` class. A stack follows the LIFO (Last In, First Out) principle. The `push()` function inserts an element, and the `pop()` function removes the top element.

Two user-defined exception classes are created:
- `StackOverflowException` handles an attempt to push when the stack is full.
- `StackUnderflowException` handles an attempt to pop when the stack is empty.

The program throws the appropriate exception and catches it in `main()`.

## 5. Header Files Explanation

- `<iostream>`: provides `cout` and `endl` for output.
- `<string>`: provides the `string` data type used to store exception messages.
- `using namespace std;`: allows standard-library names to be used without the `std::` prefix.

## 6. Variables and Data Types

**Inside the exception classes**
- `message` (`string`): stores the exception message.
- `msg` (`string` constructor parameter): receives the message while creating an exception object.

**Inside the Stack class**
- `top` (`int`): stores the index of the current top element. It starts at `-1`, meaning the stack is empty.
- `size` (`int`): stores the maximum capacity of the stack.
- `arr` (`int*`): pointer to the dynamically allocated array that stores stack elements.
- `s` (`int` constructor parameter): determines the stack capacity.
- `x` (`int`): value to be inserted by `push()`.

**Inside main()**
- `s` (`Stack` object): stack object with capacity 3.
- `e` (reference to an exception object): receives the thrown custom exception in each catch block.

## 7. Detailed Step-by-Step Logic Explanation

1. The program defines `StackOverflowException` and `StackUnderflowException`. Each class stores an error message in its public `message` member.
2. The `Stack` class contains `top`, `size`, and `arr`.
3. The constructor receives the capacity, dynamically creates an integer array of that size, and initializes `top` to `-1`.
4. The destructor releases the dynamically allocated array using `delete[]`.
5. The `push(int x)` function first checks whether `top == size - 1`. If true, every array position is occupied, so it throws a `StackOverflowException` object.
6. If the stack is not full, `++top` moves the top index to the next free position, and `arr[top] = x` stores the new element.
7. The `pop()` function checks whether `top == -1`. If true, the stack is empty, so it throws a `StackUnderflowException` object.
8. If the stack is not empty, `arr[top]` is printed and `top--` moves the top index down by one.
9. The `display()` function prints elements from `top` down to index zero. This displays the stack from top to bottom.
10. In `main()`, `Stack s(3)` creates a stack that can hold three integers.
11. The first `try` block pushes 10, 20, and 30. The stack becomes full. The next call, `push(40)`, throws a stack-overflow exception.
12. The first `catch` block receives that exception and prints its message.
13. The second `try` block pops 30, 20, and 10. The stack becomes empty. The next call to `pop()` throws a stack-underflow exception.
14. The second `catch` block receives and prints that exception message.

## 8. Loop and Condition Explanation

**Conditions**
- In `push()`, `top == size - 1` checks whether the stack is full.
- In `pop()`, `top == -1` checks whether the stack is empty.
- In `display()`, `top == -1` decides whether to print the empty-stack message or the stored elements.

**Loop**
- The `for` loop in `display()` starts at `top` and moves backwards to index zero. This prints the stack in LIFO order, from the most recently inserted element to the oldest.

## 9. Formula and Calculation

For a stack implemented using an array of capacity `size`:

- Initially: `top = -1`.
- Stack is empty when: `top == -1`.
- Stack is full when: `top == size - 1`.
- Push operation: increment `top`, then store the element at `arr[top]`.
- Pop operation: read `arr[top]`, then decrement `top`.

For this program, `size = 3`:
- Initially `top = -1`.
- After pushing 10: `top = 0`.
- After pushing 20: `top = 1`.
- After pushing 30: `top = 2`, so the stack is full because `size - 1 = 2`.

## 10. Dry Run / Trace Table

**Push operations**

| Operation | Value | `top` after operation | Stack (bottom to top) |
|---|---:|---:|---|
| Initial | — | -1 | Empty |
| `push(10)` | 10 | 0 | 10 |
| `push(20)` | 20 | 1 | 10, 20 |
| `push(30)` | 30 | 2 | 10, 20, 30 |
| `push(40)` | 40 | 2 | Overflow exception; no insertion |

**Pop operations**

| Operation | Removed value | `top` after operation | Stack (bottom to top) |
|---|---:|---:|---|
| `pop()` | 30 | 1 | 10, 20 |
| `pop()` | 20 | 0 | 10 |
| `pop()` | 10 | -1 | Empty |
| `pop()` | — | -1 | Underflow exception; nothing removed |

## 11. Final Output Explanation

The first three push operations successfully insert 10, 20, and 30. The fourth push is attempted when the stack is full, so the overflow exception is thrown and caught.

Next, three pop operations remove 30, 20, and 10 in that order. The fourth pop is attempted on an empty stack, so the underflow exception is thrown and caught.

The program demonstrates both exception conditions without terminating unexpectedly.

## 12. Important C++ Concepts

- **Stack:** a linear data structure that follows LIFO (Last In, First Out).
- **Push:** inserts an element at the top of the stack.
- **Pop:** removes the top element from the stack.
- **Stack overflow:** occurs when an insertion is attempted on a full stack.
- **Stack underflow:** occurs when a removal is attempted on an empty stack.
- **User-defined exception:** an exception type created by the programmer, such as `StackOverflowException`.
- **throw:** raises an exception object.
- **try:** encloses code that may throw an exception.
- **catch:** handles an exception of the matching type.
- **Dynamic memory allocation:** `new int[size]` allocates the array while the program runs; `delete[] arr` releases it.
- **Destructor:** `~Stack()` releases the memory owned by the Stack object when it is destroyed.

**Important correction about the question's wording:** Standard C++ uses the `throw` keyword to raise exceptions. It does not have a `throws` keyword for declaring exceptions in the way some other languages do. The supplied program's exception handling is implemented with `throw`, `try`, and `catch`.

## 13. How to Compile and Run

Using g++ from the folder containing the source file:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 12_stack_custom_exception_handling.cpp -o 12_stack_custom_exception_handling
./12_stack_custom_exception_handling
```

On Windows, run:

```text
12_stack_custom_exception_handling.exe
```

## 14. Top 5 Important Viva Questions and Answers

1. **Q: What is the LIFO principle?**  
   **A:** LIFO means Last In, First Out. The element inserted most recently is removed first.

2. **Q: When does stack overflow occur?**  
   **A:** Stack overflow occurs when we try to push an element into a stack that is already full.

3. **Q: When does stack underflow occur?**  
   **A:** Stack underflow occurs when we try to pop an element from an empty stack.

4. **Q: Why are two user-defined exception classes used?**  
   **A:** They represent two different error conditions, allowing overflow and underflow to be caught and handled separately.

5. **Q: What is the purpose of `throw`, `try`, and `catch`?**  
   **A:** `throw` raises an exception, `try` encloses code that may raise it, and `catch` handles the matching exception.

## 15. Notes

- The original stack operations and exception flow are preserved.
- A destructor is included to release the dynamically allocated array and avoid a memory leak.
- The program uses two separate `try`/`catch` sections so that the overflow and underflow demonstrations can both execute.
- The README source code is intended to match the accompanying `.cpp` file exactly.
