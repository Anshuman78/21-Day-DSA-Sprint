# 21-Day DSA Sprint (C++)

A focused practice sprint in data structures, algorithms and C++17. The objective is to develop reproducible problem-solving skills, explain time and auxiliary space complexity, and test boundary cases.

## Progress

**4 / 54** planned problems have been implemented and reviewed. LeetCode acceptance is tracked separately.

| Day | Problem | Time | Auxiliary space | Local tests | LeetCode |
|---|---|---|---|---|---|
| 01 | [1480. Running Sum of 1D Array](Day-01/1480_Running_Sum.cpp) | O(n) | O(1)* | Pass | Accepted |
| 01 | [724. Find Pivot Index](Day-01/0724_Pivot_Index.cpp) | O(n) | O(1) | Pass | Accepted |
| 01 | [1732. Find the Highest Altitude](Day-01/1732_Highest_Altitude.cpp) | O(n) | O(1) | Pass | Accepted |
| 02 | [485. Max Consecutive Ones](Day-02/0485_Max_Consecutive_Ones.cpp) | O(n) | O(1) | Pass | Unverified |

*Excludes the returned output vector.

## Study plan

| Days | Topics |
|---|---|
| 1–3 | Prefix sums, one-pass optimization and hashing |
| 4–6 | In-place manipulation, two pointers and sliding windows |
| 7 | Timed revision |
| 8–10 | Binary search, sorting and stacks |
| 11–13 | Linked lists and backtracking |
| 14 | Timed revision |
| 15–17 | Trees, BFS and heaps |
| 18–20 | Graphs, dynamic programming and greedy algorithms |
| 21 | Final timed review |

The plan targets 36 core problems and 18 optional challenges. Review attempts are recorded separately.

## Testing locally

With a C++17 compiler such as G++, run these commands in the repository root on Windows PowerShell.

```powershell
g++ -std=c++17 -O2 tests/day01.cpp -o day01-test.exe
.\day01-test.exe
g++ -std=c++17 -O2 tests/day02.cpp -o day02-test.exe
.\day02-test.exe
```

The Day 1 tests compare all three algorithms with straightforward reference calculations over 19,530 small arrays, including zeros, negatives, repeated values and single-element cases, plus two examples. A passing local test is independent of LeetCode judge acceptance.

The Day 2 tests compare Max Consecutive Ones against every nonempty binary array of length up to 16 (131,070 inputs).

## Practice workflow

1. Solve the assigned problem in C++ and explain the approach and complexities.
2. Check edge cases and review the code.
3. Submit the solution on LeetCode. Update the acceptance column only after confirmation.
4. Save the reviewed code in the corresponding day directory, using the LeetCode number in its filename.
5. Commit and push the solution and progress update.

```powershell
git add Day-01 README.md
git commit -m "Add Day 1 prefix sum solutions"
git push
```

## Problem links

- [1480. Running Sum of 1D Array](https://leetcode.com/problems/running-sum-of-1d-array/)
- [724. Find Pivot Index](https://leetcode.com/problems/find-pivot-index/)
- [1732. Find the Highest Altitude](https://leetcode.com/problems/find-the-highest-altitude/)
- [485. Max Consecutive Ones](https://leetcode.com/problems/max-consecutive-ones/)
- [121. Best Time to Buy and Sell Stock — next](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)
