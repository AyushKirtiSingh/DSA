// In Course Schedule, we need to check whether all courses can be completed.
// Each edge represents a dependency: prerequisite -> course.
// If a directed cycle exists, courses depend on each other, so completion is impossible.

// vis[] tracks vertices that have already been visited.
// recpath[] tracks vertices currently present in the DFS recursion path.
// If an unvisited neighbour is found, recursively perform DFS on it.
// If a visited neighbour is also present in recpath[], a back edge is found, indicating a cycle.
// After completing DFS for a vertex, set recpath[src] = false (backtracking).
// In canFinish(), we start DFS from every unvisited vertex to cover all disconnected components.
// If any cycle is detected, return false; otherwise, all courses can be completed.

// Time Complexity: O(V * E) with the current edge-list traversal.
// Auxiliary Space: O(V) for visited, recursion path and DFS stack.


class Solution {
public:
    // Directed graph mein DFS se cycle detect karna
    bool iscycle(int src, vector<bool> &vis, vector<bool> &recpath, vector<vector<int>>& edges) {

        vis[src] = true;       // Vertex ko visited mark kar diya
        recpath[src] = true;   // Current DFS recursion path mein add kiya

        for(int i=0; i<edges.size(); i++) {
            int u = edges[i][1];
            int v = edges[i][0];  // Edge direction: prerequisite -> course

            if(u == src) {  // Sirf current vertex ke neighbours check karenge

                if(!vis[v]) {  // Agar neighbour pehle visit nahi hua
                    if(iscycle(v, vis, recpath, edges)) {
                        return true;  // Child mein cycle mili toh parent ko bhi true return
                    }
                }
                else if(recpath[v]) {
                    return true;  // Visited neighbour current path mein hai = cycle
                }
            }
        }

        recpath[src] = false;  // DFS complete, current path se vertex remove (backtracking)

        return false;  // Is DFS call mein koi cycle nahi mili
    }

    bool canFinish(int n, vector<vector<int>>& edges) {

        vector<bool> vis(n, false);      // Tracks previously visited vertices
        vector<bool> recpath(n, false);  // Tracks current DFS recursion path

        // Har vertex check karenge, taaki disconnected components bhi cover hon
        for(int i=0; i<n; i++) {
            if(!vis[i]) {  // Sirf unvisited vertex se DFS start karenge
                if(iscycle(i, vis, recpath, edges)) {
                    return false;  // Cycle hai toh saare courses complete nahi ho sakte
                }
            }
        }

        return true;  // Koi cycle nahi mili, saare courses complete ho sakte hain
    }
};
