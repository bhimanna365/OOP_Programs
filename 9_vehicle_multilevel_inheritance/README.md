# Vehicle, FourWheeler and Car – Multilevel Inheritance

## 1. Original Question

Suppose we have three classes Vehicle, FourWheeler, and Car. The class Vehicle is the base class, the class FourWheeler is derived from it and the class Car is derived from the class FourWheeler. Class Vehicle has a method 'vehicle' that prints 'I am a vehicle', class FourWheeler has a method 'fourWheeler' that prints 'I have four wheels', and class Car has a method 'car' that prints 'I am a car'. So, as this is a multilevel inheritance; we can have access to all the other classes methods from the object of the class Car. We invoke all the methods from a Car object and print the corresponding outputs of the methods. So, if we invoke the methods in this order, car(), fourWheeler(), and vehicle(), then the output will be:
- I am a car
- I have four wheels
- I am a vehicle
Write a C++ program to demonstrate multilevel inheritance using the above.

## 2. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

class Vehicle {
public:
    void vehicle() {
        cout << "I am a vehicle" << endl;
    }
};

class FourWheeler : public Vehicle {
public:
    void fourWheeler() {
        cout << "I have four wheels" << endl;
    }
};

class Car : public FourWheeler {
public:
    void car() {
        cout << "I am a car" << endl;
    }
};

int main() {
    Car c;

    c.car();
    c.fourWheeler();
    c.vehicle();

    return 0;
}
```

## 3. Sample Input and Output

**Sample input:**
```text
No input is required. The program creates one Car object and calls its three methods.
```

**Sample output:**
```text
I am a car
I have four wheels
I am a vehicle
```

## 4. Program Overview

The program demonstrates multilevel inheritance using three classes. FourWheeler inherits Vehicle, and Car inherits FourWheeler. A Car object can call the public methods inherited from both earlier levels as well as its own method.

## 5. Header Files Explanation

- `<iostream>`: provides `cout` and `endl` for displaying messages.

## 6. Variables and Data Types

- `c` (`Car`): object of the most-derived class. It can access the public methods of Car, FourWheeler, and Vehicle.
- `vehicle()` (`void` member function): prints the Vehicle message.
- `fourWheeler()` (`void` member function): prints the FourWheeler message.
- `car()` (`void` member function): prints the Car message.

## 7. Detailed Step-by-Step Logic Explanation

1. `Vehicle` is the base class. Its public method `vehicle()` prints `I am a vehicle`.
2. `FourWheeler` publicly inherits `Vehicle`. It adds the public method `fourWheeler()`.
3. `Car` publicly inherits `FourWheeler`. It adds the public method `car()`.
4. In `main()`, `Car c;` creates an object of the most-derived class.
5. `c.car()` calls the method declared in Car.
6. `c.fourWheeler()` calls the method inherited from FourWheeler.
7. `c.vehicle()` calls the method inherited through FourWheeler from Vehicle.
8. The messages appear in the order in which these calls are written.

## 8. Loop and Condition Explanation

There are no loops or conditional statements. The program explicitly calls the three methods in the required order.

## 9. Formula and Calculation

No mathematical formula is required. The program demonstrates the inheritance chain Vehicle → FourWheeler → Car.

## 10. Dry Run / Trace Table

| Statement | Method's declaring class | Output |
|---|---|---|
| `c.car()` | Car | I am a car |
| `c.fourWheeler()` | FourWheeler | I have four wheels |
| `c.vehicle()` | Vehicle | I am a vehicle |

## 11. Final Output Explanation

The Car object prints the three messages in the required order: its own method first, then the FourWheeler method, and finally the Vehicle method.

## 12. Important C++ Concepts

- **Base class:** the class whose members are inherited; Vehicle is the first base class.
- **Derived class:** a class that inherits from another; FourWheeler and Car are derived classes.
- **Multilevel inheritance:** a class is derived from another derived class, forming a chain.
- **Public inheritance:** public base-class methods remain accessible through the derived-class object.
- **Code reuse:** Car can use the public methods provided by FourWheeler and Vehicle without redefining them.

## 13. How to Compile and Run

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 9_vehicle_multilevel_inheritance.cpp -o 9_vehicle_multilevel_inheritance
./9_vehicle_multilevel_inheritance
```

On Windows, run `9_vehicle_multilevel_inheritance.exe` after compiling.

## 14. Top 5 Important Viva Questions and Answers

1. **Q: What is multilevel inheritance?**
   **A:** It is inheritance in which a derived class becomes the base class for another class, forming a chain.
2. **Q: Which class is the base class in this program?**
   **A:** Vehicle is the base class.
3. **Q: What is the inheritance order?**
   **A:** FourWheeler inherits Vehicle, and Car inherits FourWheeler.
4. **Q: Why can object c call vehicle()?**
   **A:** Car inherits FourWheeler, which publicly inherits Vehicle, so Vehicle's public method is accessible through c.
5. **Q: In what order are the messages printed?**
   **A:** The order is car(), fourWheeler(), and vehicle(), as written in main().

## 15. Notes

- The README source code is intended to match the accompanying `.cpp` file exactly.
- No keyboard input is needed for this program; it prints the required messages.
