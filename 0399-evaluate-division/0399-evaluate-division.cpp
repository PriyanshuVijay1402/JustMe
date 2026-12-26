class Solution {
public:
    unordered_map<string, vector<pair<string, double>>> adj;

    double dfs(string curr, string target, double product,
               unordered_set<string>& visited) {

        if(curr == target) {
            return product;
        }

        visited.insert(curr);

        for(auto it : adj[curr]) {
            string neighbour = it.first;
            double weight = it.second;

            if(visited.find(neighbour) == visited.end()) {

                double result = dfs(neighbour, target,
                                    product * weight, visited);

                if(result != -1.0) {
                    return result;
                }
            }
        }

        return -1.0;
    }

    vector<double> calcEquation(
        vector<vector<string>>& equations,
        vector<double>& values,
        vector<vector<string>>& queries) {

        vector<double> ans;

        // Create weighted graph
        for(int i = 0; i < equations.size(); i++) {
            string a = equations[i][0];
            string b = equations[i][1];

            adj[a].push_back({b, values[i]});
            adj[b].push_back({a, 1.0 / values[i]});
        }

        // Process each query
        for(auto q : queries) {
            string src = q[0];
            string dest = q[1];

            if(adj.find(src) == adj.end() ||
               adj.find(dest) == adj.end()) {

                ans.push_back(-1.0);
            }
            else {
                unordered_set<string> visited;

                ans.push_back(dfs(src, dest, 1.0, visited));
            }
        }

        return ans;
    }
};