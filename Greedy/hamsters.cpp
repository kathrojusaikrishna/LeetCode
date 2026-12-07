// Problem: Minimum number of food buckets to feed the hamsters.
// Difficulty: Medium
//platform: Leetcode
// Approach: Greedy
// Time: O(n)
// Space: O(1)

class Solution {
public:
    int minimumBuckets(string hamster) {
        
        int n = hamster.size();
        int ans=0;

        for(int i=0;i<n;i++){
            if(hamster[i]=='H'){

                if(i-1>=0 && hamster[i-1]=='B'){
                    continue;
                }
                else if(i+1<n && hamster[i+1]=='.'){
                    hamster[i+1]='B';
                    ans++;
                }
                else if(i-1>=0 && hamster[i-1]=='.'){
                    hamster[i-1]='B';
                    ans++;
                }
                else{
                    return -1;
                }
            }
        }

        return ans;
    }
};