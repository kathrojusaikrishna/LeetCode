// Problem: Longest subsequence with prime difference II
// Difficulty: medium - hard
//platform: Leetcode - 532
// Approach: DP
// Time: O(n*m)
// Space: O(n)


const int MAX_DIFF = 10000000;
    vector<bool>prime(MAX_DIFF+1,true);

    bool init=false;

    void ins(){
        if(init)return;

        prime[0]=prime[1]=false;

        for(int i=2;i*i<=MAX_DIFF;i++){
            if(prime[i]){
                for(int j=i*i;j<=MAX_DIFF;j+=i){
                    prime[j]=false;
                }
            }
        }
        init = true;
    }

class Solution {
public:

    vector<int>dp;
    vector<int>nums;

    int solve(int index){
        int n = nums.size();
        ins();
        if(index>=n)return 0;

        if(dp[index]!=-1){
            return dp[index];
        }

        int ans=1;

        for(int i=0;i<index;i++){
            if(prime[abs(nums[index]-nums[i])]){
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