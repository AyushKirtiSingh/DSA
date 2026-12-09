class Solution {
public:

    void adjlist(vector<vector<int>>& edges,vector<list<int>>&ans){
        for(auto p : edges){
            int u = p[0];
            int v = p[1];

            ans[u].push_back(v);
            ans[v].push_back(u);
        }
    }
    void bfs(vector<int>&ans,int n,int source,vector<list<int>>&l){
        queue<int> q;
        vector<int> vis(n,false);

        q.push(source);
        vis[source] = true;

        while(q.size()>0){
            int u = q.front();
            q.pop();
            ans.push_back(u);

            for(int v : l[u]){
                if(!vis[v]){
                    vis[v] = true;
                    q.push(v);
                }
            }
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<int> result;
        vector<list<int>> l(n);

        adjlist(edges,l);

        bfs(result,n,source,l);

        for(int i=0;i<result.size();i++){
            if(result[i]==destination){
                return true;
            }
        }

        return false;
    }
};