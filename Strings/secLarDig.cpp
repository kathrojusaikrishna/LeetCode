// Problem: Second largest digit in a string
// Difficulty: Easy
//platform: Leetcode
// Approach: simple iteration
// Time: O(n)
// Space: O(1)

class Solution {
public:
    
    bool isChar(char ch){
        return ch>='a' && ch<='z';
    }
    int secondHighest(string s) {

        int largest=INT_MIN;
        int second = INT_MIN;
        int n = s.size();

        for(int i=0;i<n;i++){
            if(isChar(s[i]))continue;

            int digit = s[i]-'0';

            if(digit > largest){
                second = largest;
                largest = digit;
            }

            if(second <digit && digit <largest){
                second = digit;
            }
        }

        return second==INT_MIN ? -1 : second;
    }
};