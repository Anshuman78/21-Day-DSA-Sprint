# Day 1 - Prefix sums

| Problem | Approach | Time | Auxiliary space |
|---|---|---|---|
| [1480. Running Sum](1480_Running_Sum.cpp) | Accumulate each value and write the running total back into the array | O(n) | O(1), excluding the returned vector |
| [724. Find Pivot Index](0724_Pivot_Index.cpp) | Compute the total, then derive the right sum from the total and running left sum | O(n) | O(1) |
| [1732. Find the Highest Altitude](1732_Highest_Altitude.cpp) | Accumulate the gains and retain the highest altitude, including the starting altitude of zero | O(n) | O(1) |

Key idea: maintain a running sum rather than recalculating a prefix for each index. For a pivot, the current element belongs to neither side.

See [Day 1 tests](../tests/day01.cpp).
