class Solution {
public:

    int orangesRotting(vector<vector<int>>& grid) {
        int ans = 0;  // Maximum time taken to rot all oranges
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>>vis(n,vector<bool>(m,false));  // Initially sab unvisited
        queue<pair<pair<int,int>, int>> q;  // ((row, col), time)

        // PUSHING ALL SOURCES IN QUEUE
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){  // Saare initially rotten oranges
                    q.push({{i,j},0});  // Starting time = 0
                    vis[i][j] = true;  // Rotten orange ko visited mark karo
                }
            }
        }

        // MULTI-SOURCE BFS
        while(q.size()>0){
            int i = q.front().first.first;
            int j = q.front().first.second;
            int time = q.front().second;  // Current orange ka infection time
            q.pop();

            ans = max(ans,time);  // Maximum time update karo

            if(i-1>=0 && !vis[i-1][j] && grid[i-1][j]==1){    // TOP
                q.push({{i-1,j},time+1});  // 1 minute baad rotten hoga
                vis[i-1][j] = true;
            }

            if(j+1<m && !vis[i][j+1] && grid[i][j+1]==1){    // RIGHT
                q.push({{i,j+1},time+1});  // 1 minute baad rotten hoga
                vis[i][j+1] = true;
            }

            if(i+1<n && !vis[i+1][j] && grid[i+1][j]==1){    // BOTTOM
                q.push({{i+1,j},time+1});  // 1 minute baad rotten hoga
                vis[i+1][j] = true;
            }

            if(j-1>=0 && !vis[i][j-1] && grid[i][j-1]==1){    // LEFT
                q.push({{i,j-1},time+1});  // 1 minute baad rotten hoga
                vis[i][j-1] = true;
            }
        }

        // CHECKING FOR ANY LEFT FRESH ORANGES
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && !vis[i][j]){  // Fresh orange abhi bhi unvisited hai
                    return -1;  // Sab oranges rot nahi ho sakte
                }
            }
        }        

        return ans;  // Total minimum time return karo
    }
};