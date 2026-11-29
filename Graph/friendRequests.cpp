// Problem: Process restricted friend requests
// Difficulty: Hard
//platform: Leetcode
// Approach: Dijsoint set union
// Time: O(n*m)
// Space: O(n)

class DSU{
public:
    vector<int>parent,size;

    DSU(int n){
        size.resize(n,1);
        parent.resize(n,0);

        for(int i=0;i<n;i++){
            parent[i]=i;
        }
    }

    int find(int node){
        if(parent[node]==node){
            return node;
        }

        return parent[node] = find(parent[node]);
    }


    bool unionD(int u, int v){
        int pu = find(u);
        int pv = find(v);

        if(pu==pv){
            return false;
        }

        if(size[pu]<size[pv]){
            parent[pv]=pu;
            size[pu] += size[pv];
        }else{
            parent[pu]=pv;
            size[pv] += size[pv];
        }

        return true;
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        
        DSU A(n);
        vector<bool>ans;

        for(auto& req : requests){
            int x = A.find(req[0]);
            int y = A.find(req[1]);
            if(x!=y){

                bool check =true;
                for(auto& res : restrictions){
                    int u = A.find(res[0]);
                    int v = A.find(res[1]);

                    if(x==u && y==v || x==v && y==u){
                        check = false;
                        break;
                    }
                }

                if(check){
                    ans.push_back(true);
                    A.unionD(x,y);
                }else{
                    ans.push_back(false);
                }
            }else{
                ans.push_back(true);
            }

        }

        return ans;
    }
};