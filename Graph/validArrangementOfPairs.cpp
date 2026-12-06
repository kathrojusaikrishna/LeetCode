// Problem: Valid arrangement of pairs
// Difficulty: Hard
//platform: Leetcode
// Approach: Eulerian path 
// Time: O(V+E)
// Space: O(V+E) 

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, deque<int>> adj;
        unordered_map<int, int> outDegree, inDegree;

        for (auto& p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            outDegree[u]++;
            inDegree[v]++;
        }

        vector<int>result;

        function<void(int)> visit =[&](int node){
            while(!adj[node].empty()){
                int nextNode = adj[node].front();
                adj[node].pop_front();

                visit(nextNode);
            }

            result.push_back(node);
        };


        int startNode=-1;

        for(auto& u : outDegree){
            int node = u.first;
            if(outDegree[node] == inDegree[node]+1){
                startNode = node;
                break;
            }
        }

        if(startNode == -1){
            startNode = pairs[0][0];
        }

        visit(startNode);
        reverse(result.begin(),result.end());

        vector<vector<int>>ans;
        for(int i=1;i<result.size();i++){
            ans.push_back({result[i-1],result[i]});
        }

        return ans;
    }
};