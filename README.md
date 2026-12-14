# Leet-Code

A collection of LeetCode / Data Structures and Algorithms practice solutions. Existing Python solutions have been retained, with equivalent C and C++ implementations added alongside them.

## Repository Index

| Directory | Problem | Approaches / files |
|---|---|---|
| `Add-Two-Linked-Lists/` | Add Two Numbers | Linked-list digit addition |
| `Longest-Palindrome/` | Longest Palindromic Substring | Brute force, dynamic programming, expand around center, Manacher's algorithm |
| `Longest-substring/` | Longest Substring Without Repeating Characters | Sliding window, brute force |
| `Median-Of-Array/` | Median of Two Sorted Arrays | Merge and sort |
| `Reversed-Integer/` | Reverse Integer | Digit extraction with overflow checks |
| `String-to-Integer/` | String to Integer (atoi) | Manual parsing and 32-bit clamping |
| `Two-Sum/` | Two Sum | Brute force, hash lookup |
| `Zig-Zag-Words/` | Zigzag Conversion | Row traversal |

## Languages

- **Python:** original `.py` files remain unchanged.
- **C:** corresponding `.c` implementations.
- **C++:** corresponding `.cpp` implementations.

Each problem directory contains its own README with the problem description, approaches, complexity notes, and implementation inventory.

## Important C Memory-Ownership Notes

Some C implementations allocate output memory:
- Linked-list addition allocates result nodes.
- Longest-palindrome and zigzag conversion return allocated strings.
- Two Sum returns an allocated index array.

The caller is responsible for freeing these returned allocations after use. These signatures follow common LeetCode C conventions; a local test driver must provide the relevant input structures and release returned memory.

## Repository Structure

```text
Leet-Code/
├── Add-Two-Linked-Lists/
├── Longest-Palindrome/
├── Longest-substring/
├── Median-Of-Array/
├── Reversed-Integer/
├── String-to-Integer/
├── Two-Sum/
└── Zig-Zag-Words/
```

Solutions are intended for learning, algorithm comparison, and coding-interview practice.
