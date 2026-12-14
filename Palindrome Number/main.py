
class Solution:
    def isPalindrome(self, x: int) -> bool:

        # Negative numbers cannot be palindromes
        # Numbers ending in 0 cannot be palindromes (except 0)
        if x < 0 or (x % 10 == 0 and x != 0):
            return False

        reversed_num = 0

        # Reverse only half of the number
        while x > reversed_num:
            digit = x % 10
            reversed_num = reversed_num * 10 + digit
            x //= 10

        # Handle even and odd number of digits
        return x == reversed_num or x == reversed_num // 10
