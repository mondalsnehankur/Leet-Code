# LeetCode 10 – Regular Expression Matching

## Problem Statement

Given an input string `s` and a pattern `p`, implement regular expression matching with support for:

- `.` Matches any single character.
- `*` Matches zero or more occurrences of the preceding element.

Return `true` if the pattern matches the entire input string, otherwise return `false`.

**Important:** Partial matching is not allowed.

## Examples

### Example 1

Input: `s = "aa", p = "a"`

Output: `false`

Explanation: The pattern contains only one `a`, whereas the string contains two.

### Example 2

Input: `s = "aa", p = "a*"`

Output: `true`

Explanation: `a*` matches zero or more occurrences of `a`.

### Example 3

Input: `s = "ab", p = ".*"`

Output: `true`

Explanation: `.*` matches zero or more occurrences of any character.

## Approach: Dynamic Programming

We use a two-dimensional DP table to determine whether prefixes of the string and pattern match.

### DP State

`dp[i][j]` represents whether the first `i` characters of string `s` match the first `j` characters of pattern `p`.

### Base Condition

An empty string matches an empty pattern:

`dp[0][0] = true`

Patterns such as `a*`, `a*b*` can match an empty string because `*` can represent zero occurrences.

Therefore:

`dp[0][j] = dp[0][j-2]` when `p[j-1] == '*'`.

### Transition 1: Normal Character or Dot

If the current pattern character is equal to the current string character, or the pattern character is `.`, then:

`dp[i][j] = dp[i-1][j-1]`

### Transition 2: Asterisk (*)

There are two possibilities.

**Case A: Zero occurrences**

The `*` and its preceding character are ignored.

`dp[i][j] = dp[i][j-2]`

**Case B: One or more occurrences**

If the preceding pattern character matches the current string character (or is `.`), we can consume one string character while keeping the same pattern position.

`dp[i][j] = dp[i-1][j]`

### Final Answer

`dp[m][n]`

Where `m` and `n` are the lengths of the string and pattern.

## Dry Run

Input:

`s = "aa"`

`p = "a*"`

The DP table:

| String / Pattern | "" | a | a* |
|---|---|---|---|
| "" | T | F | T |
| a | F | T | T |
| aa | F | F | T |

Explanation:

1. Empty string matches empty pattern.
2. `a*` can match an empty string.
3. First `a` matches the pattern `a`.
4. The `*` allows another occurrence of `a`.
5. Therefore, the entire string matches.

Output: `true`

## Complexity Analysis

Let `m` be the length of string `s` and `n` be the length of pattern `p`.

- **Time Complexity:** O(m × n), because every DP table cell is calculated once.
- **Space Complexity:** O(m × n), because a two-dimensional DP table is maintained.

## Edge Cases

| String | Pattern | Output |
|---|---|---|
| aa | a | false |
| aa | a* | true |
| ab | .* | true |
| aab | c*a*b | true |
| mississippi | mis*is*p*. | false |
| a | ab* | true |
| aaa | a*a | true |
| abc | ... | true |

## Implementations

- `regular_expression_matching.c` – C implementation
- `regular_expression_matching.cpp` – C++ implementation
- `regular_expression_matching.py` – Python implementation

## Key Concepts

- Dynamic Programming
- Two-dimensional DP
- Pattern Matching
- State Transition
- String Processing

**Important Learning:** The key challenge is understanding that `*` has two distinct behaviours: it can eliminate the preceding character entirely or repeat that character multiple times. This is why the DP transition considers both `dp[i][j-2]` and `dp[i-1][j]`.
