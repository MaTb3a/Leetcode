// Last updated: 12/29/2026, 8:11:54 PM
class Solution {
public:
    int dp[8][(1<<14)+5];
    int solve(int op,int mask,vector<int>& nums){
        if(op*2==nums.size())return 0;
        
        int &ret = dp[op][mask];
        if(~ret)return ret;
        ret = 0 ;
        // 1111
        for(int i=0;i<nums.size();i++){
            if( (mask>>i) & 1) continue;
            for(int j=i+1;j<nums.size();j++){
                if( (mask>>j) & 1) continue;
                    int nmask = mask;
                    nmask |= (1<<i);
                    nmask |= (1<<j);
                    ret=max(ret,solve(op+1,nmask, nums)+(op+1)*__gcd(nums[i],nums[j]));
                
            }
        }
        return ret;
    }
    
    int maxScore(vector<int>& nums) {
        memset(dp,-1,sizeof dp);
        return solve(0,0,nums);
    }
};