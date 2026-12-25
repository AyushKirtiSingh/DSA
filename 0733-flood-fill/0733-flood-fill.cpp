class Solution {
public:
    void dfs(vector<vector<int>>& image, int i, int j, int newcolor, int orgcolor){
        int n = image.size();
        int m = image[0].size();

        // Agar index boundary ke bahar hai ya cell ka color original color nahi hai
        // Ya cell pehle se new color ka hai, toh return kar do
        if(i<0 || j<0 || i>=n || j>=m || image[i][j] != orgcolor || image[i][j]==newcolor){
            return;
        }

        // Current cell ka color new color se change kar do
        image[i][j] = newcolor;

        // 4 directions mein DFS call kar rahe hain
        dfs(image,i-1,j,newcolor, orgcolor);  // Top
        dfs(image,i,j+1,newcolor, orgcolor);  // Right
        dfs(image,i+1,j,newcolor, orgcolor);  // Bottom
        dfs(image,i,j-1,newcolor, orgcolor);  // Left
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();

        // Starting pixel ka original color store kar lo
        int orgcolor = image[sr][sc];

        // Starting pixel se DFS start karo
        dfs(image,sr,sc,color,orgcolor);

        // Updated image return kar do
        return image;
    }
};