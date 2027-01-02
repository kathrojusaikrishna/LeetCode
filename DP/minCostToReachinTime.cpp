// Problem: Minimum cost to reach destination in time
// Difficulty: Hard
//platform: Leetcode
// Approach: Dp
// Time: O(n*maxTime)
// Space: O(n*maxTime)

class Solution{
public:
    int minCost(int maxTime, vector<vector<int>>& edges, vector<int>& passingFees){

        int n = passingFees.size();
        const int INF = 1e9;
        vector<vector<int>>dp(n,vector<int>(maxTime+1,INF));
        dp[0][0] = passingFees[0];

        for(int t=0;t <= maxTime;t++){

            for(auto& e : edges){
                int u = e[0];
                int v = e[1];
                int w = e[2];

                if(t+w > maxTime)continue;

                if(dp[u][t]!=INF){
                    dp[v][t+w] = min(dp[v][t+w], dp[u][t]+passingFees[v]);
                }

                if(dp[v][t]!=INF){
                    dp[u][t+w] = min(dp[u][t+w], dp[v][t]+passingFees[u]);
                }
            }
        }

        int ans = INT_MAX;

        for(int time=0;time<=maxTime;time++){
            ans = min(ans, dp[n-1][time]);
        }

        return ans==INF ? -1 : ans;
    }
};

// class Solution {
// public:
//     int minCost(int maxTime, vector<vector<int>>& edges, vector<int>& passingFees) {

//         int n = passingFees.size();
//         vector<vector<pair<int,int>>>adj(n);

//         vector<vector<int>>dist(n,vector<int>(maxTime+1,INT_MAX));
//         for(auto& e : edges){
//             int u = e[0];
//             int v = e[1];
//             int w = e[2];

//             adj[u].push_back({v,w});
//             adj[v].push_back({u,w});
//         }

//         priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>>pq;

//         dist[0][0]=passingFees[0];
//         pq.push({passingFees[0],0,0});

//         while(!pq.empty()){
//             auto p = pq.top();
//             pq.pop();

//             int fees = p[0];
//             int time = p[1];
//             int node = p[2];

//             if(fees > dist[node][time])continue;

//             if(node==n-1)return fees;

//             for(auto [nextNode, nextTime] : adj[node]){
//                 int newTime = time+nextTime;

//                 int newFees = fees + passingFees[nextNode];
//                 if(newTime > maxTime)continue;

//                 if(newFees < dist[nextNode][newTime]){
//                     dist[nextNode][newTime] = newFees;
//                     pq.push({newFees,newTime, nextNode});
//                 }
//             }
//         }
        
//         return -1;
//     }
// };

