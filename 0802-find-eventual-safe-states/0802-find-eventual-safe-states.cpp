class Solution {
public:
    bool dfs(int node, vector<vector<int>>& graph, vector<int>& vis, vector<int>& pathvis) {
        vis[node] = 1;
        pathvis[node] = 1;

        for(int i = 0; i < graph[node].size(); i++) {
            int adjNode = graph[node][i];

            if(vis[adjNode] == 0) {
                if(dfs(adjNode, graph, vis, pathvis) == false) {
                    return false;
                }
            }
            else if(pathvis[adjNode] == 1) {
                return false;
            }
        }

        pathvis[node] = 0;
        return true;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<int> vis(n, 0);
        vector<int> pathvis(n, 0);
        vector<int> nums;

        for(int i = 0; i < n; i++) {
            if(vis[i] == 0) {
                dfs(i, graph, vis, pathvis);
            }
        }

        for(int i = 0; i < n; i++) {
            if(pathvis[i] == 0 && vis[i] == 1) {
                nums.push_back(i);
            }
        }

        return nums;
    }
};