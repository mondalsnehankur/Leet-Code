# LeetCode 1502 – Can Make Arithmetic Progression From Sequence

## Problem Statement

Given an array of numbers `arr`, determine whether the elements can be rearranged to form an arithmetic progression.

An arithmetic progression (AP) is a sequence in which the difference between every pair of consecutive elements is constant.

Return `true` if such an arrangement is possible; otherwise, return `false`.

## Examples

### Example 1

Input: `arr = [3, 5, 1]`

Output: `true`

Explanation:

Rearranging the array gives `[1, 3, 5]`.

Common differences:

- 3 - 1 = 2
- 5 - 3 = 2

Both differences are equal.

### Example 2

Input: `arr = [1, 2, 4]`

Output: `false`

Explanation:

After sorting, the array remains `[1, 2, 4]`.

Common differences:

- 2 - 1 = 1
- 4 - 2 = 2

The differences are not equal.

## Approach: Sorting

Since the array can be rearranged, we first sort it in ascending order.

After sorting, if the array forms an arithmetic progression, all consecutive differences must be equal.

### Algorithm

1. Sort the array in ascending order.
2. Calculate the initial common difference:

   `diff = arr[1] - arr[0]`

3. Traverse the array starting from index 2.
4. Calculate the difference between the current and previous elements.
5. Compare it with the initial common difference.
6. If any difference is unequal, return `false`.
7. If all differences are equal, return `true`.

## Dry Run

Input:

`arr = [3, 5, 1]`

After sorting:

`arr = [1, 3, 5]`

Initial common difference:

`diff = 3 - 1 = 2`

Iteration:

| Index | Current Difference | Expected Difference | Result |
|---|---:|---:|---|
| 2 | 5 - 3 = 2 | 2 | Equal |

All consecutive differences are equal.

Output: `true`

## Complexity Analysis

Let `n` be the number of elements in the array.

- **Time Complexity:** O(n log n), because sorting takes O(n log n), followed by a linear traversal of O(n).
- **Space Complexity:** Depends on the sorting implementation. The C++ and Python sorting implementations may use additional memory; the C `qsort` implementation does not require an explicit auxiliary array in this solution.

## Edge Cases

| Input | Output | Explanation |
|---|---|---|
| [3, 5, 1] | true | Common difference = 2 |
| [1, 2, 4] | false | Differences are unequal |
| [7, 7, 7] | true | Common difference = 0 |
| [1, 3] | true | Two elements always form an AP |
| [-1, 0, 1] | true | Common difference = 1 |
| [-5, -3, -1] | true | Common difference = 2 |
| [1, 5, 9, 13] | true | Common difference = 4 |

## Implementations

- `can_make_arithmetic_progression.c` – C implementation
- `can_make_arithmetic_progression.cpp` – C++ implementation
- `can_make_arithmetic_progression.py` – Python implementation

## Key Concepts

- Arithmetic Progression
- Sorting
- Array Traversal
- Common Difference
- Comparison

**Important Learning:** Sorting transforms the rearrangement problem into a simple consecutive-difference comparison problem.
