// Last updated: 12/29/2026, 8:15:09 PM
class Solution {
public:
    int frq[26];
    bool vis[100005];
    int minDeletions(string s) {
        for(auto t : s)frq[t-'a']++;
        vector<int>v;
        for(int i = 0 ; i < 26 ; i++){
            if(frq[i])v.push_back(frq[i]);
        }    
        sort(v.begin(),v.end());
        int ans = 0;
        for(auto t : v){
            if(!vis[t])vis[t]=1;
            else {
                int tmp = t;
                while(vis[tmp])tmp--;
                if(tmp>0)vis[tmp] = 1;
                ans+=t-tmp;
            }
        }
        return ans;
    }
};