// Problem: Maximum profit in job scheduling
// Difficulty: Hard
//platform: Leetcode
// Approach: sort + dp + binary search
// Time: O(nlogn)
// Space: O(n)

class Solution {
public:
    vector<int> dp;
    int solve(int level, vector<vector<int>>& arr, vector<int>& nextId) {
        int n = arr.size();
        if (level == n)
            return 0;

        if (dp[level] != -1) {
            return dp[level];
        }

        int ans = 0;
        ans = max(ans, solve(level + 1, arr, nextId));
        ans = max(ans, arr[level][2] + solve(nextId[level], arr, nextId));

        return dp[level] = ans;
    }

    int jobScheduling(vector<int>& startTime, vector<int>& endTime,
                      vector<int>& profit) {

        int n = startTime.size();
        vector<vector<int>> arr;
        for (int i = 0; i < n; i++) {
            arr.push_back({startTime[i], endTime[i], profit[i]});
        }
        sort(arr.begin(), arr.end());
        vector<int> nextId(n, n);

        for (int i = 0; i < n; i++) {
            int low = i + 1;
            int high = n - 1;
            int ans = n;

            while (low <= high) {
                int mid = low + (high-low) / 2;

                if (arr[mid][0] >= arr[i][1]) {
                    ans = mid;
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            }

            nextId[i] = ans;
        }

        dp.assign(n, -1);

        return solve(0, arr, nextId);
    }
};