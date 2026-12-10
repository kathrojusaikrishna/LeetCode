// Problem: Shortest cycle
// Difficulty: Hard
//platform: Geeksforgeeks
// Approach: using BFS on each vertex
// Time: O(V*(V+E))
// Space: O(V) 

class Solution {
  public:
    int shortCycle(vector<vector<int>>& adj) {
        // Code here
        
        int n = adj.size();
        int ans = INT_MAX;
        for(int i=0;i<n;i++){
            
            vector<int>dist(n,-1);
            vector<int>parent(n,-1);
            
            queue<int>q;
            q.push(i);
            dist[i]=0;
            
            while(!q.empty()){
                
                int node = q.front();
                q.pop();
                
                for(auto& v : adj[node]){
                    if(dist[v]==-1){
                        dist[v] = dist[node]+1;
                        parent[v]=node;
                        q.push(v);
                    }
                    else if(parent[node]!=v){
                        ans = min(ans, dist[node]+dist[v]+1);
                    }
                }
            }
        }
        
        return ans==INT_MAX? -1 : ans;
    }
};