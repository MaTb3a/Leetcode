// Last updated: 12/29/2026, 8:42:46 PM
class Solution {
public:
    int BFS(vector<vector<pair<int,int>>>g,int n,int k){
        vector<int>dist(n+1,0x3f3f3f3f);
        queue<pair<int,int>>q;
        q.push({k,0});
        dist[k]=0;
        while(q.size()){
            pair<int,int>p=q.front();q.pop();
            for(auto child : g[p.first]){
                if(dist[child.first] > p.second + child.second ){
                   dist[child.first] =  p.second + child.second;
                    q.push({child.first,dist[child.first]});
                }
                
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            if(i==k)continue;
            if(dist[i]==0x3f3f3f3f)return -1;
            ans=max(ans,dist[i]);
        }
        return ans;
        
    }
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>g(n+1);
        for(auto t : times)g[t[0]].push_back({t[1],t[2]});
       return BFS(g,n,k);
    
    }
};