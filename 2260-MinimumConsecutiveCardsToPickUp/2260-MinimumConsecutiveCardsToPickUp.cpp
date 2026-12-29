// Last updated: 12/29/2026, 7:59:50 PM
class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        int ans=1e9;
        int vis[1000005];
        memset(vis,0,sizeof vis);
        int s=0;
        for(int i=0;i<cards.size();i++){
           
            while(s<i && vis[cards[i]]){
                ans=min(ans,abs(i-s)+1);
                vis[cards[s]]--;
                s++;
            }
            vis[cards[i]]++;
            
        }
        if(ans==1e9)ans=-1;
        return ans;
    }
};