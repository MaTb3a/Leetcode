// Last updated: 12/29/2026, 8:38:48 PM
class Solution {
public:
    int BFS(vector<vector<int>>& graph){
        int n = graph.size();
        queue<tuple<int,int,int>>q;
        set<pair<int,int>>vis;
        for(int i = 0 ; i < n ;i++){
            q.push({i,1<<i,0});
            vis.insert({i,1<<i});
        }
        while(q.size()){
            int node,mask,dist;
            tie(node,mask,dist) = q.front();
            if(mask == (1<<n)-1)return dist;
            q.pop();
            for(auto child : graph[node]){
                int nMask = mask|(1<<child);
                if(vis.find({child,nMask}) == vis.end()){
                    q.push({child,nMask,dist + 1});
                    vis.insert({child,nMask});
                }
            }
        }
            return -1;
    }
    int shortestPathLength(vector<vector<int>>& graph) {
       return BFS(graph);
    }
};