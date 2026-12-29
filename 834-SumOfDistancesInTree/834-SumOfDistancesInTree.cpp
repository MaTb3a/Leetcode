// Last updated: 12/29/2026, 8:39:34 PM
class Solution {
public:
    vector<vector<int>>g;
    vector<int>subCnt,ans;
    int dfs1(int u,int p,int len){
        int count =1;
        ans[0]+=len;
        for(auto ch : g[u]){
            if(ch != p){
                count+=dfs1(ch,u,len+1);
            }
        }
        return subCnt[u]=count;
    }
     void dfs2(int u,int p,int n){
        for(auto ch : g[u]){
            if(ch != p){
                     // item 1 above, 1 dis closer   +    // item 2 above, 1 dis further
                ans[ch] = ans[u] - (subCnt[ch] - 1) + (n - subCnt[ch] - 1) ; 
               // ans[ch] = ans[u] - 2 * subCnt[ch] + n;
                dfs2(ch, u,n);
            }
        }
    }
    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        g = vector<vector<int>>(n);
        for(auto t : edges){
            g[t[0]].push_back(t[1]);
            g[t[1]].push_back(t[0]);
        }
        subCnt = ans = vector<int>(n);
        dfs1(0,-1,0);
        dfs2(0,-1,n);
        return ans;
    }
};