// Problem: Guess number higher or lower II
// Difficulty: Medium
//platform: Leetcode
// Approach: DP
// Time: O(n^3)
// Space: O(n^2) 

class Solution {
public:
    vector<vector<int>>dp;
    int n;

    int solve(int left, int right){

        if(left>=right)return 0;

        if(dp[left][right]!=-1){
            return dp[left][right];
        }

        int ans=INT_MAX;

        for(int i=left;i<=right;i++){
            ans = min(ans,i+max(solve(left,i-1),solve(i+1,right)));
        }

        return dp[left][right]=ans;

    }
    int getMoneyAmount(int n) {

        //this->n=n;
        dp.assign(n+2,vector<int>(n+2,0));

        //return solve(1,n);

        for(int len=2;len<=n;len++){
            for(int left=1;left+len-1<=n;left++){
                int right = left+len-1;
                int ans = INT_MAX;
                for(int k=left;k<=right;k++){

                    int cost = k+ max(dp[left][k-1],dp[k+1][right]);
                    ans = min(ans,cost);
                }
                dp[left][right]=ans;
            }
        }

        return dp[1][n];




        
    }
};