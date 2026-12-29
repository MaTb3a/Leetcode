// Last updated: 12/29/2026, 8:32:32 PM
class Solution {
public:
    int dp[505][505];
    int solve(int x,int y,vector<int>& nums1, vector<int>& nums2){
        if(x== nums1.size() || y == nums2.size())return 0;
        int &ret=dp[x][y];
        if(~ret)return ret;
        ret=max(ret,solve(x+1,y,nums1,nums2));
        ret=max(ret,solve(x,y+1,nums1,nums2));
        if(nums1[x]==nums2[y])
            ret=max(ret,solve(x+1,y+1,nums1,nums2)+1);
        return ret;
    }
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        memset(dp,-1,sizeof dp);
        return solve(0,0,nums1,nums2);
    }
};