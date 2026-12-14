# Reverse Integer

A Python solution to the **Reverse Integer** problem from **LeetCode**. The solution reverses the digits of a signed 32-bit integer while handling negative numbers and integer overflow.

## 📌 Problem Statement

Given a signed 32-bit integer `x`, return `x` with its digits reversed.

If reversing `x` causes the value to go outside the signed 32-bit integer range:

```text
[-2³¹, 2³¹ - 1]
```

return `0`.

### Examples

```text
Input:  x = 123
Output: 321
```

```text
Input:  x = -123
Output: -321
```

```text
Input:  x = 120
Output: 21
```

```text
Input:  x = 1534236469
Output: 0
```

The last example overflows the 32-bit signed integer range after reversal.

---

## 💡 Approach

The solution reverses the integer digit by digit instead of converting it to a string.

### Steps

1. Determine whether the number is positive or negative.
2. Store the sign separately.
3. Convert the number to its absolute value.
4. Extract the last digit using the modulus operator `%`.
5. Add the extracted digit to the reversed number.
6. Remove the last digit using integer division `//`.
7. Restore the original sign.
8. Check whether the result falls within the signed 32-bit integer range.
9. Return `0` if an overflow occurs.

---

## 🧠 Algorithm

```text
Input x

Determine sign:
    -1 if x is negative
    1 otherwise

Convert x to its absolute value

Set reversed_num = 0

While x > 0:
    digit = x % 10
    reversed_num = reversed_num * 10 + digit
    x = x // 10

Restore the sign

If result is outside:
    [-2³¹, 2³¹ - 1]
    return 0

Otherwise:
    return reversed number
```

---

## 🔍 Key Operations

### Modulus `%`

```python
digit = x % 10
```

Extracts the last digit.

For example:

```text
123 % 10 = 3
```

### Integer Division `//`

```python
x = x // 10
```

Removes the last digit.

For example:

```text
123 // 10 = 12
```

### Building the Reversed Number

```python
reversed_num = reversed_num * 10 + digit
```

For `123`:

```text
0 × 10 + 3 = 3
3 × 10 + 2 = 32
32 × 10 + 1 = 321
```

---

## 🧩 Python Implementation

```python
class Solution(object):
    def reverse(self, x):
        """
        :type x: int
        :rtype: int
        """

        sign = -1 if x < 0 else 1
        x = abs(x)

        reversed_num = 0

        while x > 0:
            digit = x % 10
            reversed_num = reversed_num * 10 + digit
            x = x // 10

        reversed_num *= sign

        # Check 32-bit signed integer range
        if reversed_num > 2**31 - 1 or reversed_num < -2**31:
            return 0

        return reversed_num
```

---

## ▶️ Example Walkthrough

### Input

```text
x = 123
```

### Iteration 1

```text
digit = 123 % 10 = 3
reversed_num = 0 × 10 + 3 = 3
x = 123 // 10 = 12
```

### Iteration 2

```text
digit = 12 % 10 = 2
reversed_num = 3 × 10 + 2 = 32
x = 12 // 10 = 1
```

### Iteration 3

```text
digit = 1 % 10 = 1
reversed_num = 32 × 10 + 1 = 321
x = 1 // 10 = 0
```

Final result:

```text
321
```

---

## 🔢 Handling Negative Numbers

For:

```text
x = -123
```

The sign is stored separately:

```python
sign = -1
```

The absolute value is then processed:

```text
123 → 321
```

Finally, the sign is restored:

```text
321 × -1 = -321
```

Output:

```text
-321
```

---

## ⚠️ 32-bit Integer Overflow

LeetCode defines the valid signed 32-bit integer range as:

```text
-2³¹ ≤ result ≤ 2³¹ - 1
```

which is:

```text
-2147483648 ≤ result ≤ 2147483647
```

The solution checks:

```python
if reversed_num > 2**31 - 1 or reversed_num < -2**31:
    return 0
```

If the reversed integer exceeds this range, `0` is returned.

---

## ⏱️ Complexity Analysis

Let `n` be the number of digits in the input integer.

| Complexity | Value          |
| ---------- | -------------- |
| Time       | **O(log₁₀ n)** |
| Space      | **O(1)**       |

More precisely, if the input contains `d` digits, the algorithm performs `d` iterations, giving **O(d)** time and **O(1)** auxiliary space.

---

## 📂 Project Structure

```text
Reverse-Integer/
│
├── solution.py
└── README.md
```

---

## ▶️ How to Run

This solution is designed for the **LeetCode** platform.

You can also test it locally:

```python
solution = Solution()

print(solution.reverse(123))
print(solution.reverse(-123))
print(solution.reverse(120))
print(solution.reverse(1534236469))
```

Expected output:

```text
321
-321
21
0
```

---

## 📚 Concepts Used

* Classes and objects
* Methods
* Conditional expressions
* `while` loops
* Modulus operator `%`
* Integer division `//`
* Absolute value using `abs()`
* Digit manipulation
* Signed integer representation
* Overflow handling
* Time and space complexity

---

## 🎯 Problem Category

**LeetCode:** Reverse Integer

**Primary Topics:**

* Math
* Integer Manipulation

**Difficulty:** Medium

---

## 🚀 Key Takeaway

The main idea is to reverse the number **mathematically**, extracting one digit at a time using `% 10` and removing digits using `// 10`.

This avoids converting the integer into a string and provides an **O(1) auxiliary-space** solution.

---

## 📄 License

This solution is part of my Data Structures and Algorithms / LeetCode practice and is intended for educational purposes.

## Implementations in Python, C, and C++

- `reversed_integer.py` — original Python implementation.
- `reversed_integer.c` — C function `reverse(int x)`.
- `reversed_integer.cpp` — C++ / LeetCode `Solution.reverse(int x)`.

The C and C++ versions check overflow before multiplying by ten, so the operation itself cannot overflow a signed 32-bit integer. As in the Python solution, an overflowed reversal returns `0`.
