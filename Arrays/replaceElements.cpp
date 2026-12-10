// Problem: Replace elements
// Difficulty: Medium
// Platform: Leetcode
// Approach: Hashmap
// Time: O(n)
// Space: O(n)

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int,int>mp;
        int n = nums.size();
        vector<int>ans(n);
        
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++){
            int key = operations[i][0];
            int val = operations[i][1];

            mp[val] = mp[key];
            mp[key] = -1;
        }

        for(auto& it : mp){
            if(it.second !=-1){
                ans[it.second] = it.first;
            }
        }

        return ans;

    }
};