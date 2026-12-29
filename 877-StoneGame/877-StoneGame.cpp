// Last updated: 12/29/2026, 8:37:26 PM
class Solution {
public:
    int dp[501][501][2];
    int solve(int i,int j,bool player,vector<int>& piles){
        if(i > j)return 0;
        int &ret = dp[i][j][player];
        if(ret != 0x3f3f3f3f)return ret;
        ret = 0;
        if(player){
            ret=max(ret,solve(i+1,j,!player,piles)+piles[i]);
            ret=max(ret,solve(i,j-1,!player,piles)+piles[i]);
        }
        else {
            ret=min(ret,solve(i+1,j,!player,piles)-piles[i]);
            ret=min(ret,solve(i,j-1,!player,piles)-piles[i]);
        }
        return ret;
    }
    bool stoneGame(vector<int>& piles) {
        memset(dp,0x3f3f3f3f,sizeof dp);
        return solve(0,piles.size()-1,1,piles) >= 0;
    }
};