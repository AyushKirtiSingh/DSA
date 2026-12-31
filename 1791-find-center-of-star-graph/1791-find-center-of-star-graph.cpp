class Solution {
public:
    void addedge(int u,int v,vector<list<int>> &l){
        l[u].push_back(v);
        l[v].push_back(u);
    }
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        int m = edges[0].size();
        vector<list<int>> l(n+1);

        for(int i=0;i<n-1;i++){
            addedge(edges[i][0],edges[i][1],l);
        }

        queue<int> q;
        q.push(edges[0][0]);
       
        while(q.size()>0){
            int u = q.front();
            q.pop();
            int count = 0;

            for(int v : l[u]){
                
                count++;
                q.push(v);
                
                
            }
            if(count>1){
                return u;
            }
        }

        return -1;
    }
};