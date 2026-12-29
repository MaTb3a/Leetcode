// Last updated: 12/29/2026, 8:18:05 PM
class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<bool>vis(n);
        for(auto t : edges)vis[t[1]]=1;
        vector<int>v;
        for(int i = 0 ; i < n ;i++)if(!vis[i])v.push_back(i);
        return v;
    }
};