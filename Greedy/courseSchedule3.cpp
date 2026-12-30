// Problem: Course schedule III
// Difficulty: Hard
//platform: Leetcode
// Approach: sort + heap
// Time: O(nlogn)
// Space: O(n)


class Solution {
public:
    int scheduleCourse(vector<vector<int>>& courses) {
        
        int n = courses.size();
        int total=0;
        sort(courses.begin(),courses.end(), [](const vector<int>&a, const vector<int>&b){
            return a[1] < b[1];
        });

        priority_queue<int>pq;

        for(int i=0;i<courses.size();i++){
            int days = courses[i][0];
            int limit = courses[i][1];

            total += days;
            pq.push(days);

            if(total > limit){
                total -= pq.top();
                pq.pop();
            }
        }

        return pq.size();
        
    }
};