// Last updated: 12/29/2026, 8:20:42 PM
class Solution {
public:
    int dp[505][505][2];
    int solve(int a,int b,bool taken,vector<int>& nums1, vector<int>& nums2){
        if(a==nums1.size() || b == nums2.size())return taken ? 0 : -0x3f3f3f3f;
        int &ret = dp[a][b][taken];
        if(~ret)return ret;
        ret = -0x3f3f3f3f;
        ret=max(ret,solve(a+1,b,taken,nums1,nums2));
        ret=max(ret,solve(a,b+1,taken,nums1,nums2));
        ret=max(ret,solve(a+1,b+1,1,nums1,nums2)+nums1[a]*nums2[b]);
        return ret;

    }
    int maxDotProduct(vector<int>& nums1, vector<int>& nums2) {
        memset(dp,-1,sizeof dp);
        return solve(0,0,0,nums1,nums2);
    }
};