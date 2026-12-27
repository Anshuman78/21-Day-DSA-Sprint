# Day 2 - One-pass optimization

| Problem | State maintained | Time | Auxiliary space |
|---|---|---|---|
| [485. Max Consecutive Ones](0485_Max_Consecutive_Ones.cpp) | Current streak and longest streak | O(n) | O(1) |
| [121. Best Time to Buy and Sell Stock](0121_Best_Time_to_Buy_and_Sell_Stock.cpp) | Minimum earlier/current price and best profit | O(n) | O(1) |
| [53. Maximum Subarray](0053_Maximum_Subarray.cpp) | Best sum ending at the current index and best overall sum (Kadane's algorithm) | O(n) | O(1) |

## Review notes

- Compare a candidate profit (`price - minPrice`) with the previous best profit, rather than comparing the price itself.
- When initializing a running state from index 0, start the subsequent traversal at index 1 if processing index 0 again would count it twice.
- For maximum subarray, initialize from the first element to support all-negative arrays.

See [Day 2 tests](../tests/day02.cpp).
