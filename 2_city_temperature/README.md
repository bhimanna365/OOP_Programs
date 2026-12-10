# Find the Highest and Lowest Temperatures Among Five Cities

## 1. Program Title

**Find the Highest and Lowest Temperatures Among Five Cities**

## 2. Original Question

2. The daily maximum temperatures recorded for 5 cities during the first 6 days of January month have to be tabulated. Write a C++ program to read the data and find the city and day corresponding to highest temperature and lowest temperature.

## 3. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

int main() {
    const int cities = 5;
    const int days = 6;
    float temp[cities][days];
    float highest, lowest;
    int highCity = 0, lowCity = 0, highDay = 0, lowDay = 0;

    cout << "Enter the temperatures of 5 cities for 6 days:\n";
    for (int i = 0; i < cities; i++) {
        for (int j = 0; j < days; j++) {
            cout << "City " << i + 1 << ", Day " << j + 1 << ": ";
            cin >> temp[i][j];
        }
    }

    highest = lowest = temp[0][0];

    for (int i = 0; i < cities; i++) {
        for (int j = 0; j < days; j++) {
            if (temp[i][j] > highest) {
                highest = temp[i][j];
                highCity = i;
                highDay = j;
            }
            if (temp[i][j] < lowest) {
                lowest = temp[i][j];
                lowCity = i;
                lowDay = j;
            }
        }
    }

    cout << "\nHighest temperature: " << highest
         << " (City " << highCity + 1 << ", Day " << highDay + 1 << ")\n";
    cout << "Lowest temperature: " << lowest
         << " (City " << lowCity + 1 << ", Day " << lowDay + 1 << ")\n";

    return 0;
}
```

## 4. Sample Input and Output

### Sample input

```text
30 32 29 31 33 28 27 26 30 34 29 31 35 33 32 36 34 30 25 28 27 26 29 24 31 30 34 32 33 29
```

Enter the 30 values in row order: six days for City 1, then six days for City 2, and so on.

### Actual program output

```text
Enter the temperatures of 5 cities for 6 days:
City 1, Day 1: City 1, Day 2: City 1, Day 3: City 1, Day 4: City 1, Day 5: City 1, Day 6: City 2, Day 1: City 2, Day 2: City 2, Day 3: City 2, Day 4: City 2, Day 5: City 2, Day 6: City 3, Day 1: City 3, Day 2: City 3, Day 3: City 3, Day 4: City 3, Day 5: City 3, Day 6: City 4, Day 1: City 4, Day 2: City 4, Day 3: City 4, Day 4: City 4, Day 5: City 4, Day 6: City 5, Day 1: City 5, Day 2: City 5, Day 3: City 5, Day 4: City 5, Day 5: City 5, Day 6: 
Highest temperature: 36 (City 3, Day 4)
Lowest temperature: 24 (City 4, Day 6)
```

The output above is captured by compiling and running this source file with the sample input shown.

## 5. Program Overview

**Purpose:** Find the Highest and Lowest Temperatures Among Five Cities.

**Problem solved:** The program implements the task described in the original question using the C++ features explained below.

**Input:** Enter the 30 values in row order: six days for City 1, then six days for City 2, and so on.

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
| `cities`, `days` | `const int` | Fixed dimensions: 5 cities and 6 days. |
| `temp` | `float[5][6]` | Stores the 30 temperature readings. |
| `highest`, `lowest` | `float` | Current maximum and minimum readings. |
| `highCity`, `lowCity`, `highDay`, `lowDay` | `int` | Save the zero-based positions of the extremes. |
| `i`, `j` | `int` | Loop counters for city rows and day columns. |

`float` allows decimal temperatures. Integer indexes are used because array positions are whole numbers.

## 8. Detailed Step-by-Step Logic Explanation

1. `main()` starts program execution.
2. `cities` and `days` set the table dimensions. `temp` reserves space for 5 rows and 6 columns.
3. The first pair of nested loops prompts for and stores each temperature in `temp[i][j]`. The outer loop selects a city; the inner loop reads its six days.
4. `highest = lowest = temp[0][0]` initializes both extremes from the first actual reading.
5. A second pair of nested loops examines all 30 readings.
6. If a reading is greater than `highest`, the program updates the maximum and saves its city/day indexes. If a reading is less than `lowest`, it updates the minimum and its indexes.
7. The output statements add 1 to the saved indexes so the displayed city and day numbering starts at 1.
8. `return 0` indicates successful completion.

## 9. Loop and Condition Explanation

The input nested loops run 5 × 6 = 30 times in total. `i` starts at 0 and continues while `i < 5`; `j` starts at 0 for each city and continues while `j < 6`. Both counters increase by one. The search nested loops repeat the same 30 positions to compare values.

The `>` condition detects a new maximum; the `<` condition detects a new minimum. If either condition is false, its update block is skipped.

## 10. Formula and Calculation

No special arithmetic formula is needed. The program finds the maximum and minimum by comparing every array value with the current extremes.

## 11. Dry Run / Trace Table

| Reading | What happens | Highest | Lowest |
|---|---|---:|---:|
| City 1, Day 1 = 30 | Initial value for both | 30 | 30 |
| City 1, Day 2 = 32 | New maximum | 32 | 29 |
| City 2, Day 4 = 34 | New maximum | 34 | 26 |
| City 3, Day 1 = 35 | New maximum | 35 | 26 |
| City 3, Day 4 = 36 | New maximum | 36 | 26 |
| City 4, Day 6 = 24 | New minimum | 36 | 24 |

## 12. Final Output Explanation

The first result line prints the largest temperature and the city/day where it was found. The second prints the smallest temperature and its city/day. The program adds one to each saved index because array indexing starts at zero.

## 13. Important C++ Concepts

A two-dimensional array stores values in rows and columns. Here, rows represent cities and columns represent days. Nested `for` loops read and inspect all 30 readings. The `if` statements update the current maximum and minimum.

## 14. How to Compile and Run

Open a terminal in this program's folder.

**Compile:**

```bash
g++ 2_city_temperature.cpp -o 2_city_temperature
```

**Run on Linux/macOS:**

```bash
./2_city_temperature
```

**Run on Windows:**

```powershell
2_city_temperature.exe
```

## 15. Top 5 Important Viva Questions and Answers

**1. Why is a two-dimensional array used?**\n\nIt stores the readings in a table with one row per city and one column per day.
**2. How many temperature values are entered?**\n\n30 values, because 5 cities × 6 days = 30.
**3. Why initialize highest and lowest with temp[0][0]?**\n\nIt uses a real input value as the starting point, so negative temperatures are handled correctly.
**4. Why are i + 1 and j + 1 printed?**\n\nC++ indexes start at zero, while city and day numbers are displayed starting at one.
**5. What happens when temp[i][j] > highest is true?**\n\nThe current value becomes the new highest value and its row and column indexes are saved.
