class Solution {
public:
    bool iscycle(int src, vector<bool> &vis,vector<bool> &recpath, vector<vector<int>>& edges){
        vis[src] = true;
        recpath[src] = true;

        for(int i=0;i<edges.size();i++){
            int u = edges[i][1];
            int v = edges[i][0];

            if(u==src){
                if(!vis[v]){
                    if(iscycle(v,vis,recpath,edges)){
                        return true;
                    }
                }
                else if(recpath[v]){
                    return true;
                }
            }
        }

        recpath[src] = false;

        return false;
    }

    void dfs(int src,vector<bool> &vis,vector<vector<int>>& edges,stack<int> &s){
        vis[src] = true;

        for(int i=0;i<edges.size();i++){
            int u = edges[i][1];
            int v = edges[i][0];

            if(u==src){
                if(!vis[v]){
                    dfs(v,vis,edges,s);
                }
            }
        }

        s.push(src);
    }

    vector<int> sort(vector<int> &ans,stack<int> &s){
        while(s.size()>0){
            ans.push_back(s.top());
            s.pop();
        }

        return ans;
    }
    vector<int> findOrder(int n, vector<vector<int>>& edges) {
        vector<bool> vis(n,false);
        stack<int> s;
        vector<int> ans;
        vector<bool> recpath(n,false);

        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(iscycle(i,vis,recpath,edges)){
                    return {};
                }
            }
        }

        fill(vis.begin(), vis.end(), false);

        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,vis,edges,s);
            }
        }

        return sort(ans,s);

        
    }
};