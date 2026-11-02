class Solution {
public:
    void dfs(int node, vector<vector<int>>& isConnected, vector<int>& visited) {

        visited[node] = 1;

        for (int nbr = 0; nbr < isConnected.size(); nbr++) {

            if (visited[nbr] == 0 && isConnected[node][nbr] == 1) {
                dfs(nbr, isConnected, visited);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {

        int n = isConnected.size();

        vector<int> visited(n, 0);

        int provinces = 0;

        for (int i = 0; i < n; i++) {

            if (!visited[i]) {
                dfs(i, isConnected, visited);
                provinces++;
            }
        }

        return provinces;
    }
};