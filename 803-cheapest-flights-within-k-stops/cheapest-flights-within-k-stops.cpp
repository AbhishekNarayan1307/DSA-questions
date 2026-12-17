class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights,
                          int src, int dst, int k) {

        vector<vector<pair<int,int>>> adj(n);

        for(auto &it : flights) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];

            adj[u].push_back({v, wt});
        }

        // {cost, node, flightsUsed}
        priority_queue<
            tuple<int,int,int>,
            vector<tuple<int,int,int>>,
            greater<tuple<int,int,int>>
        > pq;

        // dist[node][flightsUsed]
        vector<vector<int>> dist(n, vector<int>(k + 2, INT_MAX));

        dist[src][0] = 0;
        pq.push({0, src, 0});

        while(!pq.empty()) {
            auto [cost, node, used] = pq.top();
            pq.pop();

            if(cost > dist[node][used]) continue;

            if(node == dst) return cost;

            if(used == k + 1) continue;

            for(auto it : adj[node]) {
                int v = it.first;
                int wt = it.second;

                if(cost + wt < dist[v][used + 1]) {
                    dist[v][used + 1] = cost + wt;
                    pq.push({cost + wt, v, used + 1});
                }
            }
        }

        return -1;
    }
};