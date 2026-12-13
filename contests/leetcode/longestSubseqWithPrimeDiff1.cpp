// Problem: Longest subsequence with prime difference 1
// Difficulty: Easy - medium
//platform: Leetcode - 532
// Approach: DP
// Time: O(n*m)
// Space: O(n)

class Solution {
public:

    vector<int>dp;
    vector<int>nums;

    bool isPrime(int x){
        if(x<=1)return false;
        for(int i=2;i*i<=x;i++){
            if(x%i==0)return false;
        }
        return true;
    }
    int solve(int index){
        int n = nums.size();
        if(index>=n)return 0;

        if(dp[index]!=-1){
            return dp[index];
        }

        int ans=1;

        for(int i=0;i<index;i++){
            if(isPrime(index-i)){
                ans = max(ans, 1+solve(i));
            }
        }

        return dp[index] = ans;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        this->nums=nums;
        int n = nums.size();
        dp.assign(n,-1);

        int ans=0;
        for(int i=0;i<n;i++){
            ans = max(ans, solve(i));
        }

        return ans;
    }
};