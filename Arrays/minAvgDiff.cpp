// Problem: Minimum average difference
// Difficulty: Medium
// Platform: Leetcode
// Approach: prefix sum and iteration
// Time: O(n)
// Space: O(1) 

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        long long total = 0;
        long long prefix = 0;
        long long diff = LLONG_MAX;

        int index = 0;
        int n = nums.size();

        for (auto& x : nums) {
            total += x;
        }

        for (int i = 0; i < n; i++) {

            prefix += nums[i];

            long long leftA = prefix / (i + 1);
            long long rightA = 0;

            if (i != n - 1) {
                rightA = (total - prefix) / (n - i - 1);
            }

            long long ans = abs(leftA - rightA);

            if (ans < diff) {
                diff = ans;
                index = i;
            }
        }

        return index;
    }
};