// Problem: Shortest path to get all keys
// Difficulty: Hard
//platform: Leetcode
// Approach: BFS + Bitmask 
// Time: O(n*m*2^k)
// Space: O(n*m*2^k) - using for visted array

class Solution {
public:
    int shortestPathAllKeys(vector<string>& grid) {
        
        int m = grid.size();
        int n = grid[0].size();

        int sr=0;
        int sc=0;
        int target=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){

                if(grid[i][j]=='@'){
                    sr=i;
                    sc=j;
                }

                if(grid[i][j]>='a' && grid[i][j]<= 'f'){
                    target |= (1<<(grid[i][j]-'a'));
                }
            }
        }


        queue<vector<int>>q;
        vector<vector<vector<bool>>>vis(m,vector<vector<bool>>(n,vector<bool>(64,false)));

        vis[sr][sc][0]=true;
        q.push({sr,sc,0,0});

        while(!q.empty()){

            auto curr = q.front();
            int row = curr[0];
            int col = curr[1];
            int mask = curr[2];
            int dis = curr[3];
            q.pop();

            if(mask==target)return dis;

            int dr[]={1,-1,0,0};
            int dc[]={0,0,-1,1};

            for(int i=0;i<4;i++){
                int nr = row + dr[i];
                int nc = col + dc[i];

                if(nr<0 || nr>=m || nc<0 || nc>=n)continue;

                char ch = grid[nr][nc];

                if(ch=='#')continue;

                int newmask = mask;

                if(ch>='a' && ch<='f'){
                    newmask = (mask | (1<<ch-'a'));
                }

                if(ch>='A' && ch<='F'){
                    if(!(mask & (1<<ch-'A')))continue;
                }

                if(vis[nr][nc][newmask])continue;

                q.push({nr,nc,newmask ,dis+1});
                vis[nr][nc][newmask]=true;
            }
        }
        return -1;
    }
};