
class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {

        // Step 1: Initialize distance matrix
        vector<vector<int>> dist(n, vector<int>(n, 1e9));

        // Distance from a node to itself is 0
        for(int i = 0; i < n; i++) {
            dist[i][i] = 0;
        }

        // Step 2: Build the undirected graph
        for(auto &it : edges) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];

            dist[u][v] = wt;
            dist[v][u] = wt;
        }

        // Step 3: Floyd-Warshall Algorithm
        for(int k = 0; k < n; k++) {
            for(int i = 0; i < n; i++) {
                for(int j = 0; j < n; j++) {

                    if(dist[i][k] != 1e9 && dist[k][j] != 1e9) {
                        dist[i][j] = min(dist[i][j],
                                         dist[i][k] + dist[k][j]);
                    }
                }
            }
        }

        // Step 4: Count reachable cities for each city
        int ans = -1;
        int minCount = INT_MAX;

        for(int i = 0; i < n; i++) {
            int count = 0;

            for(int j = 0; j < n; j++) {
                if(i != j && dist[i][j] <= distanceThreshold) {
                    count++;
                }
            }

            // Use <= so ties select the city with the largest index
            if(count <= minCount) {
                minCount = count;
                ans = i;
            }
        }

        return ans;
    }
};
