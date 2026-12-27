# Day 3 - Hashing and frequency counting

| Problem | Approach | Time | Auxiliary space |
|---|---|---|---|
| [217. Contains Duplicate](0217_Contains_Duplicate.cpp) | Track seen values with an unordered set | O(n) average | O(n) |
| [1. Two Sum](0001_Two_Sum.cpp) | Map each seen value to its index and search for the complement | O(n) average | O(n) |
| [242. Valid Anagram](0242_Valid_Anagram.cpp) | Count characters in one string and decrement using the other | O(n) | O(1) for the fixed lowercase alphabet, excluding input copies |

## Review notes

- Use a set for membership and a map when values need associated information.
- In Two Sum, check for the complement before inserting the current element; return distinct indices, not the numbers themselves.
- Accessing a missing key with `operator[]` inserts a default-initialized value. Use `count()` for a membership check without insertion.
- Hash-table operations are constant time on average but can take linear time in the worst case. The first two solutions can therefore take quadratic time in the worst case.

See [Day 3 tests](../tests/day03.cpp).
