# 21-Day DSA Sprint (C++)

A focused practice sprint in data structures, algorithms and C++17. The objective is to develop reproducible problem-solving skills, explain time and auxiliary space complexity, and test boundary cases.

## Progress

**12 / 54** planned problems have been implemented and reviewed. LeetCode acceptance is tracked separately.

| Day | Problem | Time | Auxiliary space | Local tests | LeetCode |
|---|---|---|---|---|---|
| 01 | [1480. Running Sum of 1D Array](Day-01/1480_Running_Sum.cpp) | O(n) | O(1)* | Pass | Accepted |
| 01 | [724. Find Pivot Index](Day-01/0724_Pivot_Index.cpp) | O(n) | O(1) | Pass | Accepted |
| 01 | [1732. Find the Highest Altitude](Day-01/1732_Highest_Altitude.cpp) | O(n) | O(1) | Pass | Accepted |
| 02 | [485. Max Consecutive Ones](Day-02/0485_Max_Consecutive_Ones.cpp) | O(n) | O(1) | Pass | Unverified |
| 02 | [121. Best Time to Buy and Sell Stock](Day-02/0121_Best_Time_to_Buy_and_Sell_Stock.cpp) | O(n) | O(1) | Pass | Unverified |
| 02 | [53. Maximum Subarray](Day-02/0053_Maximum_Subarray.cpp) | O(n) | O(1) | Pass | Unverified |
| 03 | [217. Contains Duplicate](Day-03/0217_Contains_Duplicate.cpp) | O(n) average, O(n^2) worst | O(n) | Pass | Unverified |
| 03 | [1. Two Sum](Day-03/0001_Two_Sum.cpp) | O(n) average, O(n^2) worst | O(n) | Pass | Unverified |
| 03 | [242. Valid Anagram](Day-03/0242_Valid_Anagram.cpp) | O(n) | O(1)** | Pass | Unverified |
| 04 | [283. Move Zeroes](Day-04/0283_Move_Zeroes.cpp) | O(n) | O(1) | Pass | Unverified |
| 04 | [26. Remove Duplicates from Sorted Array](Day-04/0026_Remove_Duplicates_from_Sorted_Array.cpp) | O(n) | O(1) | Pass | Unverified |
| 04 | [27. Remove Element](Day-04/0027_Remove_Element.cpp) | O(n) | O(1) | Pass | Unverified |

*Excludes the returned output vector.

**Fixed alphabet of 26 lowercase letters; excludes copies of the input strings in the by-value LeetCode signature.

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
g++ -std=c++17 -O2 tests/day03.cpp -o day03-test.exe
.\day03-test.exe
g++ -std=c++17 -O2 tests/day04.cpp -o day04-test.exe
.\day04-test.exe
```

The Day 1 tests compare all three algorithms with straightforward reference calculations over 19,530 small arrays, including zeros, negatives, repeated values and single-element cases, plus two examples. A passing local test is independent of LeetCode judge acceptance.

The Day 2 tests compare Max Consecutive Ones against every nonempty binary array of length up to 16 (131,070 inputs). Best Time to Buy and Sell Stock is compared with a brute-force reference for every nonempty array of prices from 0 to 4 of length up to 7, plus seven targeted cases (97,662 inputs).

Maximum Subarray is compared with a brute-force reference for every nonempty array of integers from -2 to 2 of length up to 7, plus eight targeted cases (97,663 inputs), including single elements and all-negative arrays.

The Day 3 Contains Duplicate tests compare the hash-set solution with pairwise comparisons over every nonempty array of integers from -2 to 2 of length up to 7, plus six targeted cases (97,661 inputs).

Two Sum is checked against a pairwise reference for arrays of integers from -2 to 2 of lengths 2 through 6 and all targets from -4 to 4, plus seven targeted cases (175,732 array-target pairs). Tests verify distinct, valid indices and the expected sum; inputs with no solution or multiple valid pairs additionally exercise behavior beyond the problem's unique-solution guarantee.

Valid Anagram is checked against sorting both strings for every pair of nonempty strings over the alphabet a, b, c of length up to 5, plus eight targeted cases (131,777 string pairs).

The Day 4 Move Zeroes tests compare the entire modified array against a separate stable filter for every nonempty array of integers from -2 to 2 of length up to 7, plus six targeted cases (97,661 arrays), including arrays with no zeroes and arrays containing only zeroes.

Remove Duplicates from Sorted Array is checked against an ordered-set reference for every distinct nonempty nondecreasing array of integers from -2 to 2 of length up to 10, plus six targeted cases (3,008 arrays). The tests verify both the returned length and the modified prefix.

Remove Element is checked against an erase-remove reference for every array of integers from 0 to 4 of length 0 through 7 and every removal value from 0 to 5, plus six targeted cases (585,942 array-value pairs). Tests verify the count and the retained prefix, including empty arrays.

## Practice workflow

1. Solve the assigned problem in C++ and explain the approach and complexities.
2. Check edge cases and review the code.
3. Submit the solution on LeetCode. Update the acceptance column only after confirmation.
4. Save the reviewed code in the corresponding day directory, using the LeetCode number in its filename.
5. Commit and push all pending solutions and progress updates only on explicit request.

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
- [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)
- [53. Maximum Subarray](https://leetcode.com/problems/maximum-subarray/)
- [217. Contains Duplicate](https://leetcode.com/problems/contains-duplicate/)
- [1. Two Sum](https://leetcode.com/problems/two-sum/)
- [242. Valid Anagram](https://leetcode.com/problems/valid-anagram/)
- [283. Move Zeroes](https://leetcode.com/problems/move-zeroes/)
- [26. Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)
- [27. Remove Element](https://leetcode.com/problems/remove-element/)
