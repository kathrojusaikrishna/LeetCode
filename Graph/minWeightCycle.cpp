// Problem: Minimum weight cycle
// Difficulty: Hard
//platform: Geeksforgeeks
// Approach: edge removal + dijkstras
// Time: O(V*(V+E)log(E))
// Space: O(V+E)

class Solution {
  public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        // code here
        
        vector<vector<int>>edges;
        int n = adj.size();
        int ans=INT_MAX;
        
        for(int i=0;i<n;i++){
            for(auto& e : adj[i]){
                int u=i;
                int v = e[0];
                int w = e[1];
                
                if(u<v){
                    edges.push_back({u,v,w});
                }
            }
        }
        
        
        auto removeEdge = [&](int u, int v, int w){
          
          for(auto it =adj[u].begin(); it!=adj[u].end();it++){
              if((*it)[0]==v && (*it)[1]==w){
                  adj[u].erase(it);
                  break;
              }
          }  
          
          for(auto it=adj[v].begin(); it!=adj[v].end();it++){
              if((*it)[0]==u && (*it)[1]==w){
                  adj[v].erase(it);
                  break;
              }
          }
        };
        
        for(auto& e:  edges){
            int u = e[0];
            int v = e[1];
            int w = e[2];
            
            removeEdge(u,v,w);
            
            priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
            vector<int>dist(n,INT_MAX);
            
            dist[u]=0;
            pq.push({0,u});
            
            while(!pq.empty()){
                
                auto p = pq.top();
                int cost = p.first;
                int node = p.second;
                pq.pop();
                
                if(dist[node]>cost)continue;
                
                for(auto& edge: adj[node]){
                    int nextNode = edge[0];
                    int nextCost = edge[1];
                    if(cost + nextCost < dist[nextNode]){
                        dist[nextNode]=cost + nextCost;
                        pq.push({dist[nextNode],nextNode});
                    }
                }
            }
            
            if(dist[v]!=INT_MAX){
                ans = min(ans, dist[v]+w);
            }
            
            
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        
        return ans;
        
        
    }
};