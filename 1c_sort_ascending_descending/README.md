# Sort Elements in Ascending and Descending Order

## 1. Program Title

Sort Elements in Ascending and Descending Order

## 2. Original Question

1 c) Write a C++ program to sort the elements in ascending and descending order.

## 3. Source Code

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number of elements." << endl;
        return 1;
    }

    vector<int> arr(n);

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Sort in ascending order using Bubble Sort.
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "\nElements in Ascending Order: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nElements in Descending Order: ";
    for (int i = n - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    cout << endl;
    return 0;
}
```

## 4. Sample Output

**Sample input**
```text
5
4 1 5 2 3
```

**Program output**
```text
Enter the number of elements: Enter 5 elements: 
Elements in Ascending Order: 1 2 3 4 5 
Elements in Descending Order: 5 4 3 2 1
```

This output was obtained by compiling and running the program with the sample input shown above.

## 5. Logic Explanation

1. Read the number of elements, `n`.
2. Check that `n` is positive.
3. Create a vector named `arr` to store the elements.
4. Read all `n` elements into the vector.
5. Apply Bubble Sort: compare each adjacent pair and swap them if the left element is greater.
6. Repeat passes until the vector is in ascending order.
7. Print the vector from index 0 to n - 1 for ascending order.
8. Print it from index n - 1 down to 0 for descending order.

**Important variables**
- `n`: number of elements.
- `arr`: vector containing the elements.
- `i`: controls the outer Bubble Sort passes.
- `j`: selects adjacent elements to compare.
- `temp`: temporarily holds a value while swapping.

**Swap operation:** `temp = arr[j]`, `arr[j] = arr[j + 1]`, then `arr[j + 1] = temp`.

## 6. Important C++ Concepts

- `vector<int>`: a standard C++ container whose size can be chosen at runtime.
- Nested `for` loops: perform repeated adjacent comparisons.
- `if` statement: decides when two elements must be swapped.
- Temporary variable: helps exchange two values safely.
- Array/vector indexing: elements are accessed using indexes starting at 0.
- Bubble Sort: a simple comparison-based sorting algorithm with O(n²) average and worst-case time complexity.

## 7. How to Compile and Run

Open a terminal in this folder.

**Compile**
```bash
g++ 1c_sort_numbers.cpp -o program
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

1. **Q: What is sorting?**  
   **A:** Sorting is arranging data in a particular order, such as ascending or descending.
2. **Q: Which sorting technique is used here?**  
   **A:** Bubble Sort.
3. **Q: How does Bubble Sort work?**  
   **A:** It compares adjacent elements and swaps them when they are in the wrong order.
4. **Q: What is ascending order?**  
   **A:** Arranging values from smallest to largest.
5. **Q: What is descending order?**  
   **A:** Arranging values from largest to smallest.
6. **Q: Why are nested loops used?**  
   **A:** The outer loop controls passes, while the inner loop compares adjacent elements.
7. **Q: What is the purpose of temp?**  
   **A:** It temporarily stores a value during swapping.
8. **Q: What does arr[j] > arr[j + 1] check?**  
   **A:** It checks whether two adjacent elements are out of ascending order.
9. **Q: What is the time complexity of Bubble Sort?**  
   **A:** Its average and worst-case time complexity is O(n²).
10. **Q: Why is vector used instead of int arr[n]?**  
   **A:** std::vector is standard C++ and supports a size determined at runtime.

## Notes on Code Verification

- The program was compiled with `g++ -std=c++17` and executed successfully.
- The README source code is identical to the accompanying `.cpp` file.
- Basic input validation was added without changing the requested program's main approach.
