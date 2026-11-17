
class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {

        const int MOD = 1e9 + 7;

        vector<vector<pair<int,int>>> adj(n);

        for(auto &e : roads){
            adj[e[0]].push_back({e[1],e[2]});
            adj[e[1]].push_back({e[0],e[2]});
        }

        vector<long long> dist(n, LLONG_MAX);
        vector<int> ways(n, 0);

        priority_queue<
            pair<long long,int>,
            vector<pair<long long,int>>,
            greater<pair<long long,int>>
        > pq;

        dist[0] = 0;
        ways[0] = 1;

        pq.push({0,0});

        while(!pq.empty()){

            auto it = pq.top();
            pq.pop();

            long long dis = it.first;
            int node = it.second;

            if(dis > dist[node]){
                continue;
            }

            for(auto it : adj[node]){

                int nbr = it.first;
                int fdis = it.second;

                long long newDist = dis + fdis;

                // Case 1: Shorter path found
                if(newDist < dist[nbr]){

                    dist[nbr] = newDist;

                    ways[nbr] = ways[node];

                    pq.push({newDist,nbr});
                }

                // Case 2: Another shortest path found
                else if(newDist == dist[nbr]){

                    ways[nbr] = (ways[nbr] + ways[node]) % MOD;
                }
            }
        }

        return ways[n-1];
    }
};
