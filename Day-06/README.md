# Day 6 - Sliding window

| Problem | Approach | Time | Auxiliary space |
|---|---|---|---|
| [643. Maximum Average Subarray I](0643_Maximum_Average_Subarray_I.cpp) | Compute the first window's sum, subtract the outgoing element and add the incoming element for each subsequent window | O(n) | O(1) |
| [1456. Maximum Number of Vowels](1456_Maximum_Number_of_Vowels.cpp) | Maintain a count of vowels, decrement for an outgoing vowel and increment for an incoming vowel | O(n) | O(1), excluding the input string copy |
| [3. Longest Substring Without Repeating Characters](0003_Longest_Substring_Without_Repeating_Characters.cpp) | Track membership of the current variable-size window and erase from its left until the incoming character is absent | O(n) average | O(min(n, A)), where A is alphabet size; O(1) for a fixed character alphabet, excluding the input string copy |

## Problem 3 - Implementation optimization

| Version | Reported LeetCode runtime | Time | Auxiliary space |
|---|---:|---|---|
| [Hash map](0003_Longest_Substring_Without_Repeating_Characters.cpp) | 343 ms | O(n) average | O(1) for fixed byte alphabet |
| [Boolean array](0003_Longest_Substring_Without_Repeating_Characters_Boolean_Array.cpp) | 12 ms | O(n) | O(1), 256 Boolean entries |

The Boolean array replaces hash-table lookups, insertion and erasure with direct indexing. Casting a character to `unsigned char` prevents a negative array index for signed character values. The reported individual LeetCode runs represent an approximately 28.6x speedup; they are learner-reported measurements, not a controlled or independently verified benchmark. Both implementations are checked against the same local reference inputs. Space complexities exclude the by-value input string copy.

## Review notes

- Initialize the best sum from the first full window so that all-negative inputs work correctly.
- Every fixed-size window has the same denominator, so comparing sums is sufficient. Divide once at the end using floating-point arithmetic.
- Maintain only the current and best sums and two indices; a second array is unnecessary.
- For a fixed-size window with incoming index `i`, the outgoing index is `i - k`. A separate left index is optional.
- A helper returning a Boolean expression directly can simplify a predicate such as vowel detection.
- For unique-character windows, shrink only until the incoming duplicate is absent; do not discard the entire valid suffix.
- Assigning zero to a map value does not remove its key. Use `erase()` when using a map for membership, or use an unordered set.
- The right index in the saved solution is exclusive after insertion; window length is `right - left`. Update the maximum for every valid extension. Both indices move forward at most n times.
- The direct-index array admits a character only when its membership entry is false, and clears the entry for the outgoing left character when shrinking.
- Choose a fixed-size window when the problem specifies an exact length. Choose a variable-size window when validity depends on a condition that can be restored by moving the left boundary forward.

See [Day 6 tests](../tests/day06.cpp).
