// Problem: Ancestors in a DAG
// Difficulty: Medium
//platform: Geeksforgeeks
// Approach: reverse edges and dfs
// Time: O(V*(V+E))
// Space: O(V*V)

class Solution {
  public:
    vector<vector<int>>reversed;
    void dfs(int node, vector<int>& vis){
        vis[node]=true;
        
        for(auto& v : reversed[node]){
           if(!vis[v]){
                dfs(v,vis);
           }
        }
    }
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        
        int n =adj.size();
        vector<vector<int>>ans(n);
        reversed.resize(n,{});
        
        for(int i=0;i<n;i++){
            for(auto& v : adj[i]){
                reversed[v].push_back(i);
            }
        }
        
        for(int i=0;i<n;i++){
            vector<int>vis(n,false);
            dfs(i,vis);
            
            for(int j=0;j<n;j++){
                if(vis[j] && i!=j){
                    ans[i].push_back(j);
                }
            }
        }
        
        return ans;
    }
};