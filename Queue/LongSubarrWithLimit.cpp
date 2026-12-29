// Problem:  Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit
// Difficulty: Medium
// Platform: Leetcode
// Approach: Deeque + sliding window
// Time: O(n)
// Space: O(n) 

class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        
        int n = nums.size();
        deque<int>minDe,maxDe;

        int left=0;
        int ans = 0;

        for(int right=0; right < n; right++){

            while(!minDe.empty() && nums[minDe.back()]>nums[right]){
                minDe.pop_back();
            }

            while(!maxDe.empty() && nums[maxDe.back()] < nums[right]){
                maxDe.pop_back();
            }


            minDe.push_back(right);
            maxDe.push_back(right);

            while(nums[maxDe.front()]-nums[minDe.front()] > limit){

                if(minDe.front()==left){
                    minDe.pop_front();
                }
                if(maxDe.front()==left){
                    maxDe.pop_front();
                }

                left++;
            }
            
            ans = max(ans, right-left+1);

        }

        return ans;
    }
};