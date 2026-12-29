// Last updated: 12/29/2026, 7:32:41 PM
class Solution {
public:
    long long fast(int base,int pow){
        if(!pow)return 1;
        int half = fast(base,pow/2) % 1000000007;
        if(pow&1)
            return 1LL*half * half * base%1000000007;
        return 1LL*half*half % 1000000007;
    }
    int assignEdgeWeights(vector<vector<int>>& edges) {
        int n = edges.size()+2;
        vector<vector<int>>adj(n);
        for(auto it : edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        queue<int>q;
        q.push(1);
        vector<bool>vis(n);
        int depth = -1;
        while(q.size()){
            int sz = q.size();
            while(sz--){
                int u = q.front();
                vis[u] = 1;
                q.pop();
                for(int ch : adj[u]){
                    if(!vis[ch])
                        q.push(ch);
                }
            }   
            depth++;
        }
        return fast(2,depth-1);
    }
};