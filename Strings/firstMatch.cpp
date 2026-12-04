// Problem: First matching character from both ends
// Difficulty: Easy
// Platform: Leetcode
// Approach: simple iteration
// Time: O(n)
// Space: O(1) 

class Solution {
public:
    int firstMatchingIndex(string s) {
        
        int left=0;
        int right = s.size()-1;

        while(left<=right){
            if(s[left]==s[right]){
                return left;
            }
            left++;
            right--;
        }

        return -1;
    }
};