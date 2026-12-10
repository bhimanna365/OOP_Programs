# Cube Class: Calculate Volume and Outer Surface Area

## 1. Program Title

**Cube Class: Calculate Volume and Outer Surface Area**

## 2. Original Question

3 b) Define a Cube class and write a C++ program to read the side for three cubes and print their volume and outer area.

## 3. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

class Cube {
    double side;

public:
    void read() {
        cout << "Enter side of cube: ";
        cin >> side;
    }

    double volume() {
        return side * side * side;
    }

    double surfaceArea() {
        return 6 * side * side;
    }
};

int main() {
    Cube c[3];

    for (int i = 0; i < 3; i++) {
        cout << "\nCube " << i + 1 << ":\n";
        c[i].read();
        cout << "Volume = " << c[i].volume() << endl;
        cout << "Surface Area = " << c[i].surfaceArea() << endl;
    }

    return 0;
}
```

## 4. Sample Input and Output

### Sample input

```text
2 3 1.5
```

Enter side lengths 2, 3 and 1.5 for the three cubes in order.

### Actual program output

```text

Cube 1:
Enter side of cube: Volume = 8
Surface Area = 24

Cube 2:
Enter side of cube: Volume = 27
Surface Area = 54

Cube 3:
Enter side of cube: Volume = 3.375
Surface Area = 13.5
```

The output above is captured by compiling and running this source file with the sample input shown.

## 5. Program Overview

**Purpose:** Cube Class: Calculate Volume and Outer Surface Area.

**Problem solved:** The program implements the task described in the original question using the C++ features explained below.

**Input:** Enter side lengths 2, 3 and 1.5 for the three cubes in order.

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
| `side` | `double` | Stores the length of one edge of a cube. |
| `c` | `Cube[3]` | Creates three Cube objects. |
| `i` | `int` | Loop counter that selects each cube. |

`double` is used for side lengths and calculations because measurements may contain decimal values.

## 8. Detailed Step-by-Step Logic Explanation

1. `class Cube` defines a new type named `Cube`.
2. `double side` stores the edge length. It is private because it appears before the `public:` label.
3. `read()` prompts the user and stores the entered side in the object's `side` member.
4. `volume()` returns `side * side * side`.
5. `surfaceArea()` returns `6 * side * side`, the total area of all six square faces.
6. In `main`, `Cube c[3]` creates three objects. The loop selects each object in turn.
7. `c[i].read()` reads that object's side. The dot operator calls a member function on an object.
8. `c[i].volume()` and `c[i].surfaceArea()` calculate and display the two results for that object.
9. The loop repeats for all three cubes, then `return 0` ends the program.

## 9. Loop and Condition Explanation

The `for` loop initializes `i` to 0, continues while `i < 3`, and increments `i` after each iteration. It executes exactly three times, once for each Cube object. There are no `if` conditions.

## 10. Formula and Calculation

For a cube with side length `s`:

- Volume: \(V = s^3 = s \times s \times s\)
- Total outer surface area: \(A = 6s^2 = 6 \times s \times s\)

For `s = 2`: volume = 2 × 2 × 2 = 8 cubic units; surface area = 6 × 2 × 2 = 24 square units.

## 11. Dry Run / Trace Table

| Cube | Side | Volume = side³ | Surface area = 6 × side² |
|---|---:|---:|---:|
| 1 | 2 | 2 × 2 × 2 = 8 | 6 × 2 × 2 = 24 |
| 2 | 3 | 3 × 3 × 3 = 27 | 6 × 3 × 3 = 54 |
| 3 | 1.5 | 1.5 × 1.5 × 1.5 = 3.375 | 6 × 1.5 × 1.5 = 13.5 |

## 12. Final Output Explanation

For each cube, the program prints its volume and total surface area. Each pair of results comes from the side length entered for that particular object.

## 13. Important C++ Concepts

A class is a user-defined type that groups data and functions. `side` is private by default because it appears before `public:`. The public member functions read the side, calculate volume, and calculate total outer surface area. `Cube c[3]` creates an array of three Cube objects.

## 14. How to Compile and Run

Open a terminal in this program's folder.

**Compile:**

```bash
g++ 3b_cube_class.cpp -o 3b_cube_class
```

**Run on Linux/macOS:**

```bash
./3b_cube_class
```

**Run on Windows:**

```powershell
3b_cube_class.exe
```

## 15. Top 5 Important Viva Questions and Answers

**1. What is a class in C++?**\n\nA class is a user-defined blueprint that groups data members and member functions.
**2. What is an object?**\n\nAn object is an instance of a class. Here, each element of `c` is a Cube object.
**3. Why is side declared as double?**\n\nA side length can contain decimal values, so `double` stores fractional values with good precision.
**4. What is the formula for the volume of a cube?**\n\nVolume = side × side × side, or side³.
**5. What is the formula for the total surface area of a cube?**\n\nSurface area = 6 × side × side, or 6s².
