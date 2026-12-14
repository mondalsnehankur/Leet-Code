# LeetCode 9 – Palindrome Number

## Problem Statement

Given an integer `x`, return `true` if `x` is a palindrome, and `false` otherwise.

A palindrome number reads the same forward and backward.

**Follow-up:** Solve the problem without converting the integer into a string.

## Examples

**Example 1**

Input: `x = 121`

Output: `true`

Explanation: 121 reads the same from left to right and right to left.

**Example 2**

Input: `x = -121`

Output: `false`

Explanation: Negative numbers contain a minus sign, so they cannot be palindromes.

**Example 3**

Input: `x = 10`

Output: `false`

Explanation: Reversing 10 gives 01, which is not equal to 10.

## Approach: Reverse Half of the Number

Instead of reversing the entire number, we reverse only its second half.

### Algorithm

1. If the number is negative, return `false`.
2. If the number ends in zero and is not zero itself, return `false`.
3. Initialize `reversed = 0`.
4. Extract the last digit using `x % 10`.
5. Append the extracted digit to `reversed`.
6. Remove the last digit from `x` using integer division by 10.
7. Continue until `reversed` becomes greater than or equal to `x`.
8. Compare the two halves:
   - Even number of digits: `x == reversed`
   - Odd number of digits: `x == reversed / 10`

If either condition is true, the number is a palindrome.

## Dry Run

Input: `x = 1221`

| Iteration | x | reversed |
|---|---:|---:|
| Initial | 1221 | 0 |
| 1 | 122 | 1 |
| 2 | 12 | 12 |

Now `x == reversed`.

Output: `true`

For an odd-length number such as `121`, the middle digit is removed using `reversed / 10` before comparison.

## Complexity Analysis

- **Time Complexity:** O(log₁₀ n), because approximately half the digits are processed.
- **Space Complexity:** O(1), because only a fixed number of variables are used.

## Edge Cases

| Input | Output | Reason |
|---|---|---|
| 121 | true | Normal palindrome |
| -121 | false | Negative number |
| 10 | false | Ends in zero |
| 0 | true | Zero is a palindrome |
| 1221 | true | Even number of digits |
| 12321 | true | Odd number of digits |
| 123 | false | Not a palindrome |
| 1001 | true | Palindrome with internal zeros |

## Implementations

- `palindrome_number.c` – C implementation
- `palindrome_number.cpp` – C++ implementation
- `palindrome_number.py` – Python implementation

**Key Concept:** Reverse only half of the integer to avoid unnecessary calculations and potential integer overflow.
