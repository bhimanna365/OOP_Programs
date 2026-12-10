# Sum of Natural Numbers from 1 to n

## 1. Program Title

Sum of Natural Numbers from 1 to n

## 2. Original Question

1 b) Write a C++ program to find the sum of all the natural numbers from 1 to n.

## 3. Source Code

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    long long sum = 0;

    cout << "Enter a positive integer: ";
    cin >> n;

    if (n < 1) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    for (int i = 1; i <= n; ++i) {
        sum += i;
    }

    cout << "Sum of natural numbers from 1 to " << n
         << " is " << sum << endl;

    return 0;
}
```

## 4. Sample Output

**Sample input**
```text
5
```

**Program output**
```text
Enter a positive integer: Sum of natural numbers from 1 to 5 is 15
```

This output was obtained by compiling and running the program with the sample input shown above.

## 5. Logic Explanation

1. Read the positive integer `n`.
2. Initialize `sum` to 0.
3. Check that `n` is at least 1.
4. Start a `for` loop with `i = 1`.
5. Continue while `i <= n`.
6. Add the current value of `i` to `sum` using `sum += i`.
7. Increase `i` by one each iteration.
8. Display the final sum.

**Important variables**
- `n`: the upper limit entered by the user.
- `i`: loop counter, running from 1 through n.
- `sum`: accumulates the total.

**Mathematical formula:** S = n(n + 1) / 2. This program uses iteration to calculate the same sum.

## 6. Important C++ Concepts

- `int`: stores the input integer and loop counter.
- `long long`: stores a larger integer sum.
- `for` loop: repeats the addition for each natural number.
- `+=`: adds a value to the existing variable.
- `++i`: increments the loop counter.
- `if`: validates that the input is positive.

## 7. How to Compile and Run

Open a terminal in this folder.

**Compile**
```bash
g++ 1b_sum_natural_numbers.cpp -o program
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

1. **Q: What are natural numbers?**  
   **A:** Natural numbers are counting numbers starting from 1, 2, 3, and so on.
2. **Q: What is the purpose of this program?**  
   **A:** It calculates the sum of all integers from 1 up to the entered value n.
3. **Q: What is the initial value of sum?**  
   **A:** sum is initialized to 0 so that addition starts from zero.
4. **Q: Which loop is used in the program?**  
   **A:** A for loop is used.
5. **Q: What does i = 1 mean?**  
   **A:** It initializes the loop counter i to 1.
6. **Q: What does i <= n mean?**  
   **A:** The loop continues while i is less than or equal to n.
7. **Q: What does sum += i mean?**  
   **A:** It is shorthand for sum = sum + i.
8. **Q: Why is ++i used?**  
   **A:** It increments i by one after each loop iteration.
9. **Q: What is the formula for the sum of the first n natural numbers?**  
   **A:** S = n(n + 1) / 2.
10. **Q: Why is long long used for sum?**  
   **A:** It can store larger integer values than a typical int.

## Notes on Code Verification

- The program was compiled with `g++ -std=c++17` and executed successfully.
- The README source code is identical to the accompanying `.cpp` file.
- Basic input validation was added without changing the requested program's main approach.
