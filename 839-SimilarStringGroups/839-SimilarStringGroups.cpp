// Last updated: 12/29/2026, 8:39:06 PM
class Solution {
public:
    void dfs(int u,vector<vector<int>>&adj,vector<int>&vis){
        vis[u]=1;
        for(auto ch : adj[u]){
            if(!vis[ch])dfs(ch,adj,vis);
        }
    }
    bool same(string a,string b){
        int cnt = 0;
        for(int i=0;i<a.size();i++){
            cnt+=a[i]!=b[i];
        }
        return !cnt||cnt==2;
    }
    int numSimilarGroups(vector<string>& strs) {
        int n = strs.size();
        vector<vector<int>>adj(n);
        for(int i = 0 ; i < n ; i++){
            for(int j=0;j<n;j++){
                if(same(strs[i],strs[j])){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        int cnt = 0 ;
        vector<int>vis(n);
        for(int i = 0 ; i < n ;i++){
            if(!vis[i]){
                dfs(i,adj,vis);
                cnt++;
            }
        }

        return cnt;
    }
};