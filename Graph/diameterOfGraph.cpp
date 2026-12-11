// Problem: Diameter of an undirected graph
// Difficulty: Medium
//platform: Leetcode
// Approach: 2 BFS
// Time: O(V+E)
// Space: O(V)

class Solution {
  public:
    int diameter(vector<vector<int>>& adj) {
        // Code here
        
        int n =  adj.size();
        
        auto bfs = [&](int u)->pair<int,int>{
          queue<int>q;
          vector<int>vis(n,false);
          q.push(u);
          vis[u]=true;
          int dis=0;
          int farthest=u;
          
          while(!q.empty()){
              int size = q.size();
              while(size--){
                  int node = q.front();
                  q.pop();
                  
                  farthest = node;
                  for(auto& v : adj[node]){
                      if(!vis[v]){
                          vis[v]=true;
                          q.push(v);
                      }
                  }
              }
              if(!q.empty())dis++;
          }
          
          return {farthest,dis};
        };
        
        auto [A,d1] = bfs(0);
        auto [B, diameter] = bfs(A);
        
        return diameter;
    }
    
};