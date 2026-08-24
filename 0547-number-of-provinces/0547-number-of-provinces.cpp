class Solution {
public:

    void dfs(int node,
             vector<int>& vis,
             vector<vector<int>>& adj){

        vis[node]=1;

        for(int nei=0; nei<adj.size(); nei++){

            if(adj[node][nei]==1 && !vis[nei])
                dfs(nei, vis, adj);
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {

        int n=isConnected.size();

        vector<int> vis(n,0);

        int provinces=0;

        for(int i=0;i<n;i++){

            if(!vis[i]){
                dfs(i, vis, isConnected);
                provinces++;
            }
        }

        return provinces;
    }
};