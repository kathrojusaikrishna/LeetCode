// Problem: Check if the string is a prefix array
// Difficulty: Easy
//platform: Leetcode
// Approach: two pointers
// Time: O(n)
// Space: O(1)

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        int i=0;
        
        for(auto& word : words){
            for(auto& ch : word){
                if(ch!=s[i])return false;
                i++;
            }
            if(i==s.size())return true;
        }

        return i==s.size();
    }
};