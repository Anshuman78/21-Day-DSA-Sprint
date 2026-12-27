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

Completed sessions: [Day 1 - Prefix sums](Day-01/README.md) | [Day 2 - One-pass optimization](Day-02/README.md) | [Day 3 - Hashing](Day-03/README.md) | [Day 4 - In-place manipulation](Day-04/README.md)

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

See the [test guide](tests/README.md) for compilation commands, reference methods and case counts. All twelve reviewed solutions pass their local tests. A passing local test is independent of LeetCode judge acceptance.

## Practice workflow

1. Solve the assigned problem in C++ and explain the approach and complexities.
2. Check edge cases and review the code.
3. Submit the solution on LeetCode. Update the acceptance column only after confirmation.
4. Save the reviewed code in the corresponding day directory, using the LeetCode number in its filename.
5. On explicit request, commit pending changes separately by sprint day or component, then push those commits together.

```powershell
git add Day-04
git commit -m "Complete Day 4 in-place array manipulation"
git add tests
git commit -m "Add and update correctness tests"
git add README.md
git commit -m "Update sprint progress and learning notes"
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
