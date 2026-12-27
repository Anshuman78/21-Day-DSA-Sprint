# Day 5 - Opposite-direction two pointers

| Problem | Approach | Time | Auxiliary space |
|---|---|---|---|
| [344. Reverse String](0344_Reverse_String.cpp) | Swap elements at the two ends and move the indices inward | O(n) | O(1) |
| [125. Valid Palindrome](0125_Valid_Palindrome.cpp) | Skip punctuation and compare alphanumeric characters case-insensitively | O(n) | O(1), excluding the by-value string copy |
| [167. Two Sum II](0167_Two_Sum_II.cpp) | Move inward from the ends of the sorted input according to the pair sum | O(n) | O(1) |

## Review notes

- Initialize the left index at zero and the right index at the last element.
- Continue swapping while `left < right`; stop when the indices meet or cross.
- For a general-purpose reversal that accepts an empty vector, avoid subtracting one from an unsigned size before conversion. The LeetCode input for this problem is nonempty.
- A string with no alphanumeric characters is a palindrome after filtering. Avoid allocating a cleaned copy by moving the pointers directly over the original string.
- For general non-ASCII C++ character input, cast a potentially negative `char` to `unsigned char` before calling `<cctype>` functions; this problem uses printable ASCII.
- For a sorted array, move the left index when the sum is too small and the right index when the sum is too large. Only return when the sum matches the target, using distinct 1-based indices.
- Computing the sum once per iteration and using mutually exclusive branches can make the pointer decisions easier to reason about.
- In Two Sum II, if the sum is too small, no remaining pair using the current left element can reach the target. If it is too large, no remaining pair using the current right element can reach the target. Sorting justifies eliminating that endpoint.

See [Day 5 tests](../tests/day05.cpp).
