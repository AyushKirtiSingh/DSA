class Solution {
public:
    // DFS se ek connected island ke saare '1' visit karenge
    void dfs(int i, int j, vector<vector<bool>> &vis, vector<vector<char>>& grid,int n, int m){

        // Boundary ke bahar, already visited ya water ('0') ho toh return
        if(i<0 || j<0 || i>=n || j>=m || vis[i][j] || grid[i][j]!='1'){
            return;
        }

        // Current land cell ko visited mark karo
        vis[i][j] = true;

        // 4 directions mein connected land search karo
        dfs(i-1,j,vis,grid,n,m);  // Top
        dfs(i,j+1,vis,grid,n,m);  // Right
        dfs(i+1,j,vis,grid,n,m);  // Bottom
        dfs(i,j-1,vis,grid,n,m);  // Left
    }

    int numIslands(vector<vector<char>>& grid) {
        int numislands = 0;  // Total islands count
        int n = grid.size();  // Rows
        int m = grid[0].size();  // Columns

        vector<vector<bool>> vis(n,vector<bool>(m,false));  // Initially sab unvisited

        // Puri grid ke har cell ko traverse karo
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){

                // Naya unvisited land mila = ek naya island
                if(grid[i][j]=='1' && !vis[i][j]){
                    dfs(i,j,vis,grid,n,m);   // Poore connected island ko visit karo
                    numislands++;  // Island count increase karo
                }
            }
        }

        return numislands;  // Total islands return karo
    }
};