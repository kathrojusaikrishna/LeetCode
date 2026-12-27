// Problem: Magnetic force between two balls
// Difficulty: Medium
// Platform: Leetcode
// Approach: Binary search + greedy
// Time: O(nlogn)
// Space: O(1)

class Solution {
public:

    bool solve(int mid, vector<int>& position, int m){

        int last=0;
        int count=1;
        for(int i=1;i<position.size();i++){
            if(position[i]-position[last] >=mid){
                count++;
                last=i;
            }
            if(count==m)return true;
        }
        
        return count>=m;
    }
    int maxDistance(vector<int>& position, int m) {
        
        int n = position.size();
        sort(position.begin(),position.end());

        int low=1;
        int high = position[n-1]-position[0];

        while(low <= high){

            int mid = low + (high-low)/2;
            
            if(solve(mid,position,m)){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }

        return high;
    }
};