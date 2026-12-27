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
g++ -std=c++17 -O2 tests/day05.cpp -o day05-test.exe
.\day05-test.exe
g++ -std=c++17 -O2 tests/day06.cpp -o day06-test.exe
.\day06-test.exe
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
| [Day 5](day05.cpp) | Reverse String: all nonempty character arrays over a, b, c of length up to 10, plus six targeted cases | 88,578 |
| Day 5 | Valid Palindrome: all nonempty strings of length up to 7 over a, A, b, 0, exclamation mark and space, plus eight targeted cases | 335,930 |
| Day 5 | Two Sum II: all distinct nondecreasing arrays of length 2 to 8 over -2 to 2, targets -4 to 4, plus eight targeted cases | 11,537 |
| [Day 6](day06.cpp) | Maximum Average Subarray I: all nonempty arrays of length up to 7 over -2 to 2 for every valid window size, plus eight targeted cases | 659,188 |
| Day 6 | Maximum Number of Vowels: all nonempty strings of length up to 7 over a, b, e, x for every valid window size, plus eight targeted cases | 145,644 |
| Day 6 | Longest Substring Without Repeating Characters: hash-map and Boolean-array implementations; all strings of length 0 to 8 over a, b, c and space, plus eight targeted cases | 87,389 per implementation |

Two Sum tests also cover arrays with no solution or multiple answers and require distinct valid indices. In-place removal tests verify both the returned count and modified prefix. Do not compile with `-DNDEBUG`, which disables assertions.
