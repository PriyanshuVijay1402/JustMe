class Solution {
public:
    // true  -> cycle found
    // false -> no cycle
    bool dfs(int node,
             vector<int>& visited,
             vector<int>& pathvis,
             vector<vector<int>>& adj) {

        visited[node] = 1;
        pathvis[node] = 1;

        for(int nbr : adj[node]) {

            if(!visited[nbr]) {

                if(dfs(nbr, visited, pathvis, adj)) {
                    return true;
                }

            }
            else if(pathvis[nbr]) {
                return true;
            }
        }

        // current DFS path se bahar
        pathvis[node] = 0;

        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        int n = numCourses;

        vector<int> visited(n, 0);
        vector<int> pathvis(n, 0);

        vector<vector<int>> adj(n);

        for(auto &e : prerequisites) {
            adj[e[1]].push_back(e[0]);
        }

        for(int i = 0; i < n; i++) {

            if(!visited[i]) {

                if(dfs(i, visited, pathvis, adj)) {
                    return false;
                }
            }
        }

        return true;
    }
};