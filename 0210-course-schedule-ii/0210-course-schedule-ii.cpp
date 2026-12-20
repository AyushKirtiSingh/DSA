
class Solution {
public:
    // Directed graph mein cycle detect karne ke liye DFS
    bool iscycle(int src, vector<bool> &vis,vector<bool> &recpath, vector<vector<int>>& edges){
        vis[src] = true;       // Node ko visited mark karo
        recpath[src] = true;   // Current DFS path mein add karo

        // Current node se connected neighbours check karo
        for(int i=0;i<edges.size();i++){
            int u = edges[i][1];
            int v = edges[i][0];

            if(u==src){
                if(!vis[v]){
                    // Unvisited neighbour par DFS chalao
                    if(iscycle(v,vis,recpath,edges)){
                        return true;  // Cycle milne par true return
                    }
                }
                else if(recpath[v]){
                    // Neighbour current DFS path mein hai = cycle
                    return true;
                }
            }
        }

        recpath[src] = false;  // DFS complete, current path se remove karo
        return false;          // Koi cycle nahi mili
    }

    // DFS ki help se Topological Sorting karna
    void dfs(int src,vector<bool> &vis,vector<vector<int>>& edges,stack<int> &s){
        vis[src] = true;  // Current node ko visited mark karo

        // Current node ke saare neighbours explore karo
        for(int i=0;i<edges.size();i++){
            int u = edges[i][1];
            int v = edges[i][0];

            if(u==src){
                if(!vis[v]){
                    dfs(v,vis,edges,s);  // Unvisited neighbour par DFS
                }
            }
        }

        // Saare neighbours process hone ke baad node ko stack mein push karo
        s.push(src);
    }

    // Stack se nodes nikaal kar final topological order banana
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

        // Step 1: Pehle poore graph mein cycle check karo
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(iscycle(i,vis,recpath,edges)){
                    return {};  // Cycle hai toh topological order possible nahi
                }
            }
        }

        // Step 2: Cycle detection ke baad visited array reset karo
        fill(vis.begin(), vis.end(), false);

        // Step 3: Har unvisited vertex se DFS start karo
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,vis,edges,s);
            }
        }

        // Step 4: Stack se final topological ordering return karo
        return sort(ans,s);
    }
};
