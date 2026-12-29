// Last updated: 12/29/2026, 8:06:05 PM
class Solution {
public:
    vector<int>par;
    int find(int u){
        if(par[u]==u)return u;
        return par[u]=find(par[u]);
    }
    void join(int u,int v){
          if(u != v){
            int a = find(u);
            int b = find(v);
            par[a] = b;
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        par = vector<int>(n);
        for(int i = 0 ; i < n;i++)par[i]=i;
   
        for(auto t : edges)
            join(t[0],t[1]);
            
        return par[find(source)]==par[find(destination)] ;
    }
};