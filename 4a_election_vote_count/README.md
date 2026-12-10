# Count Candidate Votes and Spoilt Ballots

## 1. Program Title

**Count Candidate Votes and Spoilt Ballots**

## 2. Original Question

4 a) An election is contested by 5 candidates. The candidates are numbered 1 to 5 and the voting is done by marking the candidate number on the ballot paper. Develop an application to read the ballots and count the votes cast for each candidate using an array variable count. In case, a number read is outside the range 1 to 5, the ballot should be considered as a 'spoilt ballot' and the program should also count the number of spoilt ballots.

## 3. Complete C++ Source Code

```cpp
#include <iostream>
using namespace std;

int main() {
    int votes, candidate;
    int count[6] = {0};
    int spoilt = 0;

    cout << "Enter number of votes: ";
    cin >> votes;

    for (int i = 0; i < votes; i++) {
        cout << "Vote " << i + 1 << ": ";
        cin >> candidate;

        if (candidate >= 1 && candidate <= 5)
            count[candidate]++;
        else
            spoilt++;
    }

    cout << "\nVote count:\n";
    for (int i = 1; i <= 5; i++)
        cout << "Candidate " << i << ": " << count[i] << " votes\n";

    cout << "Spoilt ballots: " << spoilt << endl;
    return 0;
}
```

## 4. Sample Input and Output

### Sample input

```text
8
1 2 5 3 2 0 6 5
```

Enter 8 ballots. The candidate numbers are 1, 2, 5, 3, 2, 0, 6 and 5. Values 0 and 6 are invalid and counted as spoilt.

### Actual program output

```text
Enter number of votes: Vote 1: Vote 2: Vote 3: Vote 4: Vote 5: Vote 6: Vote 7: Vote 8: 
Vote count:
Candidate 1: 1 votes
Candidate 2: 2 votes
Candidate 3: 1 votes
Candidate 4: 0 votes
Candidate 5: 2 votes
Spoilt ballots: 2
```

The output above is captured by compiling and running this source file with the sample input shown.

## 5. Program Overview

**Purpose:** Count Candidate Votes and Spoilt Ballots.

**Problem solved:** The program implements the task described in the original question using the C++ features explained below.

**Input:** Enter 8 ballots. The candidate numbers are 1, 2, 5, 3, 2, 0, 6 and 5. Values 0 and 6 are invalid and counted as spoilt.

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
| `votes` | `int` | Total number of ballots to read. |
| `candidate` | `int` | Candidate number entered on the current ballot. |
| `count` | `int[6]` | Stores vote totals at indexes 1 to 5; index 0 is unused. |
| `spoilt` | `int` | Counts ballots with numbers outside 1 to 5. |
| `i` | `int` | Loop counter for reading ballots and displaying candidates. |

All values are whole-number counts or candidate identifiers, so `int` is appropriate.

## 8. Detailed Step-by-Step Logic Explanation

1. `votes` stores how many ballots will be entered. `count[6]` is initialized to zero, so each candidate's initial vote total is zero. Indexes 1–5 represent candidates; index 0 is unused.
2. `spoilt` starts at zero and separately stores the number of invalid ballots.
3. The first `for` loop repeats once for each ballot, from `i = 0` while `i < votes`.
4. Each iteration reads one value into `candidate`.
5. The condition `candidate >= 1 && candidate <= 5` checks that the number is within the valid candidate range. `&&` means both comparisons must be true.
6. If valid, `count[candidate]++` increments that candidate's total. Otherwise, `spoilt++` increments the spoilt-ballot total.
7. The second loop runs `i` from 1 through 5 and prints each candidate's count.
8. The final statement prints the separate spoilt count. `return 0` ends the program.

**Correction made to the supplied code:** The original used `count[5]` for spoilt ballots, but `count[5]` is also the vote count for Candidate 5. That would mix valid Candidate 5 votes with invalid ballots. This version uses a separate `spoilt` variable so the totals are correct.

## 9. Loop and Condition Explanation

The ballot-reading loop starts `i` at 0, repeats while `i < votes`, and increments `i` after each ballot. It runs exactly `votes` times. The candidate display loop starts at 1 and continues while `i <= 5`, so it runs five times.

The `if` condition is true only when the candidate number is at least 1 and at most 5. Valid numbers update `count[candidate]`; invalid numbers update `spoilt`.

## 10. Formula and Calculation

No mathematical formula is used. Each valid ballot increments one candidate's count by 1. Each invalid ballot increments the spoilt count by 1.

## 11. Dry Run / Trace Table

| Ballot | Entered number | Check | Result |
|---:|---:|---|---|
| 1 | 1 | 1 through 5 | Candidate 1 gets one vote |
| 2 | 2 | 1 through 5 | Candidate 2 gets one vote |
| 3 | 5 | 1 through 5 | Candidate 5 gets one vote |
| 4 | 3 | 1 through 5 | Candidate 3 gets one vote |
| 5 | 2 | 1 through 5 | Candidate 2 gets another vote |
| 6 | 0 | Outside range | Spoilt count becomes 1 |
| 7 | 6 | Outside range | Spoilt count becomes 2 |
| 8 | 5 | 1 through 5 | Candidate 5 gets another vote |

## 12. Final Output Explanation

The program prints one line for each candidate, showing the number of valid votes counted for that candidate. The final line prints the number of ballots outside the valid range. The spoilt total is kept separate from Candidate 5's vote total.

## 13. Important C++ Concepts

The `count` array stores vote totals for candidate indexes 1 through 5. The separate `spoilt` variable counts invalid ballots. The `&&` operator means both range conditions must be true. `count[candidate]++` increases the selected candidate's total by one.

## 14. How to Compile and Run

Open a terminal in this program's folder.

**Compile:**

```bash
g++ 4a_election_vote_count.cpp -o 4a_election_vote_count
```

**Run on Linux/macOS:**

```bash
./4a_election_vote_count
```

**Run on Windows:**

```powershell
4a_election_vote_count.exe
```

## 15. Top 5 Important Viva Questions and Answers

**1. What is the purpose of the count array?**\n\nIt stores the number of votes received by each candidate.
**2. Why is count declared with six elements?**\n\nThe array has indexes 0 to 5; indexes 1 to 5 are used for the five candidates, while index 0 is unused.
**3. What does candidate >= 1 && candidate <= 5 check?**\n\nIt checks that the ballot contains a valid candidate number from 1 through 5.
**4. What does count[candidate]++ do?**\n\nIt increases the vote total for the candidate whose number was entered.
**5. Why is spoilt a separate variable?**\n\nIt counts invalid ballots separately and avoids mixing them with candidate 5's count.
