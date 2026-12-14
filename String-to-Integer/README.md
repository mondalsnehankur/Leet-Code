# String to Integer (atoi) — LeetCode 8

Implementations of `myAtoi(string s)` in Python, C, and C++. Each implementation manually parses the string; none uses a built-in string-to-number conversion function.

## Problem

Convert a string to a signed 32-bit integer by:
1. Ignoring leading ASCII spaces.
2. Reading an optional `+` or `-` sign.
3. Reading consecutive decimal digits and stopping at the first non-digit.
4. Returning `0` if no digits are read.
5. Clamping overflow to the signed 32-bit range `[-2147483648, 2147483647]`.

## Examples

| Input | Output |
|---|---:|
| `"42"` | `42` |
| `" -042"` | `-42` |
| `"1337c0d3"` | `1337` |
| `"0-1"` | `0` |
| `"words and 987"` | `0` |
| `"2147483648"` | `2147483647` |
| `"-2147483649"` | `-2147483648` |

## Files

- `myAtoi.py` — Python implementation (`Solution.myAtoi`).
- `myAtoi.c` — C implementation (`myAtoi`).
- `myAtoi.cpp` — C++ implementation (`Solution.myAtoi`).

## Core Logic

For each digit, calculate its value with `s[i] - '0'` (or the equivalent character-code operation). Before appending a digit, compare the current result against the appropriate limit divided by ten. This prevents overflow before multiplication takes place, including for very long input digit sequences.

## Complexity

Let `n` be the input string length.

- **Time:** `O(n)` — each character is inspected at most once.
- **Auxiliary space:** `O(1)` — only a fixed number of variables are used.

## Running

The Python file is directly usable with the LeetCode `Solution` class. The C and C++ files use LeetCode-compatible function/class signatures; include the source in a small driver or submit it in the corresponding LeetCode language environment.

## Notes

- The parser skips only the ordinary space character `' '`, as specified in the problem.
- Parsing stops at the first character outside `'0'` through `'9'`.
- The C and C++ implementations perform overflow checks before multiplication and addition.
