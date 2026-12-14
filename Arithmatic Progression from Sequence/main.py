
class Solution:
    def canMakeArithmeticProgression(self, arr: list[int]) -> bool:

        # Sort the array
        arr.sort()

        # Calculate the common difference
        diff = arr[1] - arr[0]

        # Check remaining consecutive differences
        for i in range(2, len(arr)):
            if arr[i] - arr[i - 1] != diff:
                return False

        return True
