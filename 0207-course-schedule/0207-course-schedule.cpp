class Solution {
public:

    bool dfs(int node, vector<int>& vis,
             vector<int>& pathVis,
             vector<vector<int>>& adj){

        vis[node] = 1;
        pathVis[node] = 1;

        for(int nbr : adj[node]){

            if(!vis[nbr]){
                if(dfs(nbr, vis, pathVis, adj))
                    return true;
            }
            else if(pathVis[nbr]){
                return true;
            }
        }

        pathVis[node] = 0;
        return false;
    }

    bool canFinish(int numCourses,
                   vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(numCourses);

        for(auto &e : prerequisites){
            adj[e[1]].push_back(e[0]);   // Directed
        }

        vector<int> vis(numCourses,0);
        vector<int> pathVis(numCourses,0);

        for(int i=0;i<numCourses;i++){

            if(!vis[i]){

                if(dfs(i, vis, pathVis, adj))
                    return false;
            }
        }

        return true;
    }
};