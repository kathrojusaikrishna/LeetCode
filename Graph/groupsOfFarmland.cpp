// Problem: Find all groups of farmland
// Difficulty: Medium
//platform: Leetcode
// Approach: dfs 
// Time: O(m*n)
// Space: O(m*n) 

class Solution {
public:
    stack<pair<int, int>> st;
    vector<vector<bool>> vis;
    

    void dfs(int i, int j, vector<vector<int>>& land){
        int m = land.size();
        int n = land[0].size();

        vis[i][j]=true;
        st.push({i,j});

        int dr[]={1,-1,0,0};
        int dc[]={0,0,1,-1};
        for(int k=0;k<4;k++){
            int nr = i+dr[k];
            int nc = j+dc[k];

            if(nr>=0 && nr<m && nc>=0 && nc<n && land[nr][nc]==1 &&!vis[nr][nc]){
                dfs(nr,nc,land);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;
        vis.assign(m,vector<bool>(n,false));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1 && !vis[i][j]) {
                    int r1=INT_MAX;
                    int c1 = INT_MAX;
                    int r2 = INT_MIN;
                    int c2 = INT_MIN;

                    dfs(i,j,land);

                    while(!st.empty()){
                        auto [r,c] = st.top();
                        st.pop();

                        r1 = min(r1,r);
                        c1 = min(c1,c);

                        r2 = max(r2,r);
                        c2 = max(c2,c);
                    }

                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }

        return ans;
    }
};