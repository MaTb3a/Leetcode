// Last updated: 12/29/2026, 7:31:43 PM
class Solution {
public:
    int Dijkstra(vector<vector<pair<int,int>>>adj,int n){
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pr;
        pr.push({0,0});
        vector<int>dist(n,0x3f3f3f3f);
        dist[0] = 0;
        while(pr.size()){
            auto [cost,node] = pr.top();
            pr.pop();
            // if(cost > dist[node])
            //     continue;
            for(auto [ch,c]: adj[node]){
                if(cost + c < dist[ch]){
                    dist[ch] = c + cost;
                    pr.push({dist[ch] ,ch});
                }
            }
        }
        return dist[n-1] == 0x3f3f3f3f ? -1 : dist[n-1];
    }
    int minCost(int n, vector<vector<int>>& edges) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto it : edges){
            adj[it[0]].push_back({it[1],it[2]});
           adj[it[1]].push_back({it[0],2*it[2]});
        }
        return Dijkstra(adj,n);
    }
};