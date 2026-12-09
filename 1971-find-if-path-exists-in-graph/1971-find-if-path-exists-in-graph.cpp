
class Solution {
public:

    // Step 1: Edges se Adjacency List create karna
    void adjlist(vector<vector<int>>& edges, vector<list<int>>& ans){
        for(auto p : edges){
            int u = p[0];
            int v = p[1];

            // Undirected graph hai, isliye dono directions add karenge
            ans[u].push_back(v);
            ans[v].push_back(u);
        }
    }

    // Step 2: BFS traversal perform karna
    void bfs(vector<int>& ans, int n, int source, vector<list<int>>& l){
        queue<int> q;
        vector<int> vis(n, false);

        // Source node ko queue mein push aur visited mark karna
        q.push(source);
        vis[source] = true;

        while(q.size() > 0){

            // Queue ka front node nikalna
            int u = q.front();
            q.pop();

            // BFS traversal order mein node store karna
            ans.push_back(u);

            // Current node ke saare neighbours check karna
            for(int v : l[u]){
                if(!vis[v]){

                    // Unvisited neighbour ko visited mark karna
                    vis[v] = true;

                    // Neighbour ko queue mein add karna
                    q.push(v);
                }
            }
        }
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<int> result;

        // N vertices ke liye N adjacency lists create karna
        vector<list<int>> l(n);

        // Adjacency List construct karna
        adjlist(edges, l);

        // Source node se BFS start karna
        bfs(result, n, source, l);

        // Check karna ki destination BFS traversal mein mila ya nahi
        for(int i = 0; i < result.size(); i++){
            if(result[i] == destination){
                return true;
            }
        }

        // Destination reachable nahi hai
        return false;
    }
};


// TIME COMPLEXITY : O(V+E)
// SPACE COMPLEXITY : O(V+E)
