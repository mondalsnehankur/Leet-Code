
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {

        // Sort the array
        sort(arr.begin(), arr.end());

        // Calculate the common difference
        int diff = arr[1] - arr[0];

        // Check remaining consecutive differences
        for (int i = 2; i < arr.size(); i++) {
            if (arr[i] - arr[i - 1] != diff) {
                return false;
            }
        }

        return true;
    }
};
