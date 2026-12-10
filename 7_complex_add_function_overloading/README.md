# Complex Number Addition Using Function Overloading

## 1. Original Question

Write a C++ program to create a class called COMPLEX and implement the following overloading functions ADD that return a COMPLEX number.
i. ADD(a, s2) – where a is an integer (real part) and s2 is a complex number.
ii. ADD(s1, s2) – where s1 and s2 are complex numbers.

## 2. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

class Complex {
    float real, imag;

public:
    Complex() {
        real = imag = 0;
    }

    Complex(float r, float i) {
        real = r;
        imag = i;
    }

    Complex ADD(int a, Complex s2) {
        Complex temp;
        temp.real = a + s2.real;
        temp.imag = s2.imag;
        return temp;
    }

    Complex ADD(Complex s1, Complex s2) {
        Complex temp;
        temp.real = s1.real + s2.real;
        temp.imag = s1.imag + s2.imag;
        return temp;
    }

    void display() const {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(3, 2), c2(1, 7), c3;
    int a = 5;

    cout << "ADD(a, s2): ";
    c3 = c3.ADD(a, c2);
    c3.display();

    cout << "ADD(s1, s2): ";
    c3 = c3.ADD(c1, c2);
    c3.display();

    return 0;
}
```

## 3. Sample Input and Output

**Sample input:**
```text
No input is required. The values are initialized in main().
```

**Sample output:**
```text
ADD(a, s2): 6 + 7i
ADD(s1, s2): 4 + 9i
```

## 4. Program Overview

The program defines a Complex class and overloads the member function ADD. One overload adds an integer to a complex number; the other adds two complex numbers.

## 5. Header Files Explanation

- `<iostream>`: provides `cout` for displaying the complex-number results.

## 6. Variables and Data Types

- `real` (`float`): real component of a complex number.
- `imag` (`float`): imaginary component of a complex number.
- `r`, `i` (`float` parameters): initial real and imaginary components in the parameterized constructor.
- `a` (`int`): integer value treated as the real part in the first addition.
- `c1`, `c2`, `c3` (`Complex` objects): input complex numbers and result object.
- `temp` (`Complex` object): temporary object used to build and return the result.
- `s1`, `s2` (`Complex` parameters): complex-number operands passed to the overloaded function.

## 7. Detailed Step-by-Step Logic Explanation

1. The `Complex` class stores a real part and an imaginary part.
2. The default constructor initializes both parts to zero.
3. The parameterized constructor initializes an object with the supplied real and imaginary values.
4. Two member functions named `ADD` are declared with different parameter lists.
5. `ADD(int a, Complex s2)` adds the integer to `s2`'s real part and copies `s2`'s imaginary part.
6. `ADD(Complex s1, Complex s2)` adds the real parts together and the imaginary parts together.
7. Each function stores the result in a temporary `Complex` object and returns that object.
8. In `main()`, the two overloads are called and the returned values are assigned to `c3`.
9. `display()` prints the real and imaginary components.

## 8. Loop and Condition Explanation

There are no loops or conditional statements in this program. It demonstrates two calls to overloaded functions with different argument types.

## 9. Formula and Calculation

A complex number is represented as `real + imag*i`.
- For `ADD(a, s2)`, the integer `a` is treated as a real number: result = `(a + s2.real) + s2.imag*i`.
- For `ADD(s1, s2)`: result = `(s1.real + s2.real) + (s1.imag + s2.imag)*i`.

The imaginary unit `i` is not stored as a separate variable; its coefficient is stored in `imag`.

## 10. Dry Run / Trace Table

Initial values:
- `c1 = 3 + 2i`
- `c2 = 1 + 7i`
- `a = 5`

Call 1: `ADD(a, c2)`
- Real part = 5 + 1 = 6
- Imaginary part = 7
- Result = 6 + 7i

Call 2: `ADD(c1, c2)`
- Real part = 3 + 1 = 4
- Imaginary part = 2 + 7 = 9
- Result = 4 + 9i

## 11. Final Output Explanation

The first result is 6 + 7i. The second result is 4 + 9i, obtained by adding the real components and imaginary components separately.

## 12. Important C++ Concepts

- **Class and objects:** `Complex` models a complex number.
- **Constructors:** the default constructor initializes zero; the parameterized constructor initializes supplied values.
- **Function overloading:** two functions share the name `ADD` but accept different parameter lists.
- **Return by value:** each `ADD` function returns a complete `Complex` object.
- **Member access:** member functions can access the private `real` and `imag` data members.
- **Temporary object:** `temp` holds the calculated result before it is returned.

## 13. How to Compile and Run

Using g++ from the folder containing the source file:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 7_complex_add_function_overloading.cpp -o 7_complex_add_function_overloading
./7_complex_add_function_overloading
```

On Windows, run the generated executable:

```text
7_complex_add_function_overloading.exe
```

## 14. Top 5 Important Viva Questions and Answers

1. **Q: What is a complex number?**
   **A:** A number having a real part and an imaginary part, commonly written as a + bi.
2. **Q: What is function overloading?**
   **A:** Defining multiple functions with the same name but different parameter lists.
3. **Q: How are the two ADD functions different?**
   **A:** One accepts an integer and a Complex object; the other accepts two Complex objects.
4. **Q: Why does ADD return a Complex object?**
   **A:** Because the sum has both a real part and an imaginary part, so both values must be returned together.
5. **Q: What is the purpose of the default constructor?**
   **A:** It initializes the real and imaginary parts to zero when an object is created without arguments.

## 15. Notes

- The source code in this README is intended to match the accompanying `.cpp` file exactly.
- The sample run demonstrates the required operations; actual results depend on the values entered or initialized.
