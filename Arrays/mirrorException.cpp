// Problem: Mirror exception
// Difficulty: Easy
// Approach: Leetcode
// Approach: burte force
// Time: O(n)
// Space: O(n) 

class Solution {
public:
    int reversed(int x) {
        int rev = 0;

        while (x > 0) {
            int digit = x % 10;
            rev = rev * 10 + digit;
            x /= 10;
        }

        return rev;
    }

    int findMirrorException(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());

        for (int x : nums) {
            if (s.count(reversed(x)) == 0) {
                return x;
            }
        }

        return -1;
    }
};