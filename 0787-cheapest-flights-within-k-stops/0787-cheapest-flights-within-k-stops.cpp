
class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights,
                          int src, int dst, int k) {

        vector<vector<pair<int,int>>> adj(n);

        for(auto flight : flights){
            int u = flight[0];
            int v = flight[1];
            int price = flight[2];

            adj[u].push_back({v, price});
        }

        // {cost, {node, flightsUsed}}
        priority_queue<
            pair<int,pair<int,int>>,
            vector<pair<int,pair<int,int>>>,
            greater<pair<int,pair<int,int>>>
        > pq;

        // dist[node][flightsUsed]
        vector<vector<int>> dist(n, vector<int>(k+2, INT_MAX));

        dist[src][0] = 0;
        pq.push({0, {src, 0}});

        while(!pq.empty()){

            auto it = pq.top();
            pq.pop();

            int cost = it.first;
            int node = it.second.first;
            int flightsUsed = it.second.second;

            if(cost > dist[node][flightsUsed]){
                continue;
            }

            if(node == dst){
                return cost;
            }

            if(flightsUsed == k+1){
                continue;
            }

            for(auto edge : adj[node]){

                int adjNode = edge.first;
                int price = edge.second;

                int newCost = cost + price;
                int newFlights = flightsUsed + 1;

                if(newCost < dist[adjNode][newFlights]){

                    dist[adjNode][newFlights] = newCost;

                    pq.push({
                        newCost,
                        {adjNode, newFlights}
                    });
                }
            }
        }

        return -1;
    }
};
