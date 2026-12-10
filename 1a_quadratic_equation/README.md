# Find and Output All Roots of a Quadratic Equation

## 1. Program Title

Find and Output All Roots of a Quadratic Equation

## 2. Original Question

1 a) Write a C++ program to find and output all the roots of a quadratic equation.

## 3. Source Code

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    double discriminant, root1, root2, realPart, imagPart;

    cout << "Enter coefficients a, b and c: ";
    cin >> a >> b >> c;

    // A quadratic equation must have a non-zero coefficient of x^2.
    if (a == 0) {
        cout << "Invalid input: coefficient 'a' must not be zero." << endl;
        return 1;
    }

    discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);

        cout << "Roots are real and different." << endl;
        cout << "Root 1 = " << root1 << ", Root 2 = " << root2 << endl;
    }
    else if (discriminant == 0) {
        root1 = -b / (2 * a);

        cout << "Roots are real and equal." << endl;
        cout << "Root 1 = Root 2 = " << root1 << endl;
    }
    else {
        realPart = -b / (2 * a);
        imagPart = sqrt(-discriminant) / (2 * a);

        cout << "Roots are complex and different." << endl;
        cout << "Root 1 = " << realPart << " + " << imagPart << "i" << endl;
        cout << "Root 2 = " << realPart << " - " << imagPart << "i" << endl;
    }

    return 0;
}
```

## 4. Sample Output

**Sample input**
```text
1 -3 2
```

**Program output**
```text
Enter coefficients a, b and c: Roots are real and different.
Root 1 = 2, Root 2 = 1
```

This output was obtained by compiling and running the program with the sample input shown above.

## 5. Logic Explanation

1. Read the coefficients a, b, and c of ax² + bx + c = 0.
2. Check that a is not zero. A quadratic equation requires a non-zero coefficient of x².
3. Calculate the discriminant using D = b² - 4ac.
4. If D > 0, calculate two distinct real roots using the quadratic formula.
5. If D = 0, calculate the repeated real root.
6. If D < 0, calculate the real and imaginary parts and display the two complex roots.

**Important variables**
- `a`, `b`, `c`: coefficients of the equation.
- `discriminant`: stores b² - 4ac.
- `root1`, `root2`: store real roots when they exist.
- `realPart`, `imagPart`: store the components of complex roots.

**Formula:** x = (-b ± √(b² - 4ac)) / (2a).

## 6. Important C++ Concepts

- `double`: stores floating-point values.
- `cin` and `cout`: read input and display output.
- `if`, `else if`, `else`: select a branch based on the discriminant.
- `sqrt()` from `<cmath>`: calculates a square root.
- Arithmetic operators: `*`, `-`, and `/` are used in the formula.

## 7. How to Compile and Run

Open a terminal in this folder.

**Compile**
```bash
g++ 1a_equation.cpp -o program
```

**Run on Linux**
```bash
./program
```

**Run on Windows**
```powershell
program.exe
```

## 8. Important Viva Questions and Answers

1. **Q: What is a quadratic equation?**  
   **A:** An equation of the form ax² + bx + c = 0, where a is not zero.
2. **Q: What is the discriminant?**  
   **A:** It is D = b² - 4ac. It determines the nature of the roots.
3. **Q: When are the roots real and different?**  
   **A:** When the discriminant is greater than zero.
4. **Q: When are the roots real and equal?**  
   **A:** When the discriminant is equal to zero.
5. **Q: When are the roots complex?**  
   **A:** When the discriminant is less than zero.
6. **Q: Why is the condition a != 0 necessary?**  
   **A:** If a is zero, the equation is not quadratic and the root formula would divide by zero.
7. **Q: What does sqrt() do?**  
   **A:** It returns the square root of a number and is declared in <cmath>.
8. **Q: Why are double variables used?**  
   **A:** Roots can contain fractional values, so double provides decimal precision.
9. **Q: What is the quadratic formula?**  
   **A:** x = (-b ± √(b² - 4ac)) / 2a.
10. **Q: What is an if-else-if ladder?**  
   **A:** It checks multiple conditions in sequence and executes the first matching block.

## Notes on Code Verification

- The program was compiled with `g++ -std=c++17` and executed successfully.
- The README source code is identical to the accompanying `.cpp` file.
- Basic input validation was added without changing the requested program's main approach.
