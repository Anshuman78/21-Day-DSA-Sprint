# Day 4 - In-place array manipulation

| Problem | Compaction rule | Time | Auxiliary space |
|---|---|---|---|
| [283. Move Zeroes](0283_Move_Zeroes.cpp) | Retain nonzero values, then fill the remaining positions with zeroes | O(n) | O(1) |
| [26. Remove Duplicates from Sorted Array](0026_Remove_Duplicates_from_Sorted_Array.cpp) | Retain each distinct value in a sorted array | O(n) | O(1) |
| [27. Remove Element](0027_Remove_Element.cpp) | Retain values different from the removal target | O(n) | O(1) |

## Review notes

- A read index identifies the source; a write index identifies the next destination. Copy with `nums[write] = nums[read]` before incrementing the write index.
- `write` is an index/count, whereas `nums[write]` is an element and may be out of bounds when `write` equals the array size.
- For the removal problems, the judge checks the returned length and the retained prefix; the unused suffix need not be cleared.
- For Remove Duplicates, the sorted and nonempty input guarantees justify beginning at index 1.

See [Day 4 tests](../tests/day04.cpp).
