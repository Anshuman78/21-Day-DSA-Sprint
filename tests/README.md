# Local correctness tests

These C++17 assertion-based tests compare reviewed solutions with independent reference implementations. They are separate from the LeetCode judge and do not establish acceptance on LeetCode.

Run from the repository root with a C++17 compiler such as G++ (Windows PowerShell):

```powershell
g++ -std=c++17 -O2 tests/day01.cpp -o day01-test.exe
.\day01-test.exe
g++ -std=c++17 -O2 tests/day02.cpp -o day02-test.exe
.\day02-test.exe
g++ -std=c++17 -O2 tests/day03.cpp -o day03-test.exe
.\day03-test.exe
g++ -std=c++17 -O2 tests/day04.cpp -o day04-test.exe
.\day04-test.exe
```

| Test file | Coverage | Cases |
|---|---|---:|
| [Day 1](day01.cpp) | All three prefix-sum solutions against straightforward reference calculations | 19,532 per solution |
| [Day 2](day02.cpp) | Max Consecutive Ones: all nonempty binary arrays of length up to 16 | 131,070 |
| Day 2 | Best Time to Buy and Sell Stock: prices 0 to 4, lengths 1 to 7, and targeted cases | 97,662 |
| Day 2 | Maximum Subarray: values -2 to 2, lengths 1 to 7, and targeted cases | 97,663 |
| [Day 3](day03.cpp) | Contains Duplicate: values -2 to 2, lengths 1 to 7, and targeted cases | 97,661 |
| Day 3 | Two Sum: lengths 2 to 6, values -2 to 2, targets -4 to 4, and targeted cases | 175,732 |
| Day 3 | Valid Anagram: all pairs of nonempty strings of length up to 5 over a, b, c, and targeted cases | 131,777 |
| [Day 4](day04.cpp) | Move Zeroes: values -2 to 2, lengths 1 to 7, and targeted cases | 97,661 |
| Day 4 | Remove Duplicates: all distinct nondecreasing arrays of length 1 to 10 over -2 to 2, and targeted cases | 3,008 |
| Day 4 | Remove Element: values 0 to 4, lengths 0 to 7, removal values 0 to 5, and targeted cases | 585,942 |

Two Sum tests also cover arrays with no solution or multiple answers and require distinct valid indices. In-place removal tests verify both the returned count and modified prefix. Do not compile with `-DNDEBUG`, which disables assertions.
