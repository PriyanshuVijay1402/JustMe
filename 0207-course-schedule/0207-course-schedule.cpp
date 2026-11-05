class Solution {
public:
    bool dfs(int i, vector<int>& visited, vector<int>& pathvis,
             vector<vector<int>>& adj) {

        visited[i] = 1;
        pathvis[i] = 1;

        for(int it : adj[i]) {

            if(!visited[it]) {
                if(dfs(it, visited, pathvis, adj) == false) {
                    return false;
                }
            }
            else if(pathvis[it]) {
                return false;
            }
        }

        pathvis[i] = 0;
        return true;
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
                if(dfs(i, visited, pathvis, adj) == false) {
                    return false;
                }
            }
        }

        return true;
    }
};