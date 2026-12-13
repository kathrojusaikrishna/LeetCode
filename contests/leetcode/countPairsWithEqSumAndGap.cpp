// Problem: Count pairs with equal digit sum and index gap
// Difficulty: medium
//platform: Leetcode - 532
// Approach: DP
// Time: O(n)
// Space: O(n)

class Solution {
public:

    long long digitSum(int x){
        long long sum=0;
        while(x>0){
            int digit = x%10;
            sum += digit;
            x/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {

        
        long long ans=0;
        int n = nums.size();

        for(auto & x : nums){
            x = digitSum(x);
        }

        int freq[82]={0};

        for(int j=d;j<n;j++){
            freq[nums[j-d]]++;
            ans += freq[nums[j]];
        }
        


        return ans;
    }
};