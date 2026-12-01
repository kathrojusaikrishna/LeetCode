// Problem: Student attendance record 2
// Difficulty: Hard
//platform: Leetcode
// Approach: DP
// Time: O(n)
// Space: O(n) -> for dp

class Solution {
public:
    vector<vector<vector<int>>>dp;
    int n;
    const int MOD = 1e9+7;
    int solve(int level, int absent, int late){
        if(absent>=2)return 0;
        if(late >= 3)return 0;
        if(level==n+1)return 1;

        if(dp[level][absent][late]!=-1){
            return dp[level][absent][late];
        }

        int ans=0;

        ans = (ans + solve(level+1,absent,0))%MOD;
        ans = (ans +solve(level+1,absent+1,0))%MOD;
        ans = (ans +solve(level+1,absent,late+1))%MOD;

        return dp[level][absent][late] =ans;
    }
    int checkRecord(int n) {
        this->n=n;
        dp.assign(n+1,vector<vector<int>>(2,vector<int>(3,-1)));

        return solve(1,0,0);
    }
};