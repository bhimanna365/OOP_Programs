# Shape, Polygon, Rectangle, Triangle and Square – Inheritance

## 1. Original Question

Create a class named Shape with a function that prints "This is a shape". Create another class named Polygon inheriting the Shape class with the same function that prints "Polygon is a shape". Create two other classes named Rectangle and Triangle having the same function which prints "Rectangle is a polygon" and "Triangle is a polygon" respectively. Again, make another class named Square having the same function which prints "Square is a rectangle". Now, try calling the function by the object of each of these classes. Write a C++ program to demonstrate the same.

## 2. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

class Shape {
public:
    void display() {
        cout << "This is a shape" << endl;
    }
};

class Polygon : public Shape {
public:
    void display() {
        cout << "Polygon is a shape" << endl;
    }
};

class Rectangle : public Polygon {
public:
    void display() {
        cout << "Rectangle is a polygon" << endl;
    }
};

class Triangle : public Polygon {
public:
    void display() {
        cout << "Triangle is a polygon" << endl;
    }
};

class Square : public Rectangle {
public:
    void display() {
        cout << "Square is a rectangle" << endl;
    }
};

int main() {
    Shape s;
    Polygon p;
    Rectangle r;
    Triangle t;
    Square sq;

    cout << "Calling display() using each object:" << endl;
    s.display();
    p.display();
    r.display();
    t.display();
    sq.display();

    return 0;
}
```

## 3. Sample Input and Output

**Sample input:**
```text
No input is required. The program creates objects and calls their display() functions.
```

**Sample output:**
```text
Calling display() using each object:
This is a shape
Polygon is a shape
Rectangle is a polygon
Triangle is a polygon
Square is a rectangle
```

## 4. Program Overview

The program demonstrates inheritance across Shape, Polygon, Rectangle, Triangle, and Square. Each class defines a display() function with its own message. Objects of all five classes call their own class's display() function.

## 5. Header Files Explanation

- `<iostream>`: provides `cout` and `endl` for output.

## 6. Variables and Data Types

- `s` (`Shape`): object of the base class.
- `p` (`Polygon`): object of Polygon.
- `r` (`Rectangle`): object of Rectangle.
- `t` (`Triangle`): object of Triangle.
- `sq` (`Square`): object of Square.
- `display()` (`void` member function): prints the message belonging to the class in which it is defined.

## 7. Detailed Step-by-Step Logic Explanation

1. `Shape` is created as the top-level base class. Its `display()` function prints `This is a shape`.
2. `Polygon` publicly inherits `Shape` and defines its own `display()` function.
3. `Rectangle` publicly inherits `Polygon` and defines its own `display()` function.
4. `Triangle` also publicly inherits `Polygon` and defines its own `display()` function.
5. `Square` publicly inherits `Rectangle` and defines its own `display()` function.
6. In `main()`, one object of each class is created.
7. Calling `display()` on each object prints the function version defined in that object's class. The derived-class functions have the same name and hide the inherited versions when called through those derived objects.

## 8. Loop and Condition Explanation

There are no loops or conditional statements. The five function calls are written individually in `main()`.

## 9. Formula and Calculation

No mathematical formula is required. The task demonstrates class inheritance and same-name member functions in a class hierarchy.

## 10. Dry Run / Trace Table

| Statement | Object | Function executed | Printed message |
|---|---|---|---|
| `s.display()` | Shape | Shape::display() | This is a shape |
| `p.display()` | Polygon | Polygon::display() | Polygon is a shape |
| `r.display()` | Rectangle | Rectangle::display() | Rectangle is a polygon |
| `t.display()` | Triangle | Triangle::display() | Triangle is a polygon |
| `sq.display()` | Square | Square::display() | Square is a rectangle |

## 11. Final Output Explanation

The five objects print five different messages in the exact order of the calls in `main()`. Each call uses the `display()` function declared in that object's class.

## 12. Important C++ Concepts

- **Inheritance:** a derived class obtains accessible members from its base class.
- **Single inheritance:** Polygon derives from Shape; Rectangle and Triangle derive from Polygon; Square derives from Rectangle.
- **Hierarchical inheritance:** Rectangle and Triangle share Polygon as their base class.
- **Multilevel inheritance:** Shape → Polygon → Rectangle → Square forms a chain.
- **Function hiding:** a derived class's `display()` declaration hides the base-class function of the same name for ordinary lookup through the derived class.
- **Public inheritance:** `public` keeps the base-class public interface accessible through derived objects, subject to name hiding.

## 13. How to Compile and Run

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 8_shape_polygon_inheritance.cpp -o 8_shape_polygon_inheritance
./8_shape_polygon_inheritance
```

On Windows, run `8_shape_polygon_inheritance.exe` after compiling.

## 14. Top 5 Important Viva Questions and Answers

1. **Q: What is inheritance in C++?**
   **A:** Inheritance is the feature by which a new class (derived class) acquires accessible members of an existing class (base class).
2. **Q: Which class is the base class in this program?**
   **A:** Shape is the top-level base class.
3. **Q: What is hierarchical inheritance here?**
   **A:** Rectangle and Triangle both inherit from Polygon.
4. **Q: What is multilevel inheritance in this example?**
   **A:** The chain Shape → Polygon → Rectangle → Square demonstrates multilevel inheritance.
5. **Q: Why do the display() calls print different messages?**
   **A:** Each class defines its own display() function; the derived class's same-name function hides the inherited one for calls through that derived object.

## 15. Notes

- The README source code is intended to match the accompanying `.cpp` file exactly.
- No keyboard input is needed for this program; it prints the required messages.
