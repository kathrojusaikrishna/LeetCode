// Problem: Knight dailer
// Difficulty: Medium
//platform: Leetcode
// Approach: DP
// Time: O(n)
// Space: O(n)

class Solution {
public:
    const int MOD=1e9+7;
    vector<vector<int>>adj;
    vector<vector<int>>dp;
    int solve(int n, int d){
        if(n==1)return 1;

        if(dp[n][d]!=-1){
            return dp[n][d];
        }

        int ans=0;
        for(auto& prev : adj[d]){
            ans = (ans + solve(n-1,prev))%MOD;
        }

        return dp[n][d]=ans;
    }
    int knightDialer(int n) {

        vector<vector<int>>adj={
            {4,6},
            {6,8},
            {7,9},
            {4,8},
            {0,3,9},
            {},
            {0,1,7},
            {2,6},
            {1,3},
            {2,4},
        };
        this->adj=adj;
        dp.assign(n+1,vector<int>(10,-1));

        int total=0;
        for(int i=0;i<=9;i++){
            total = (total + solve(n,i))%MOD;
        }

        return total;
    }
};