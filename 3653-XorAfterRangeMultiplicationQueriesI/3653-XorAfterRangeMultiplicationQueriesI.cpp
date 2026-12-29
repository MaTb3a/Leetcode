// Last updated: 12/29/2026, 7:30:32 PM
class Solution {
public:
    int xorAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        const int mod = 1e9+7;
        for(auto it : queries){
            for(int i = it[0] ; i <= it[1] ; i+=it[2]){
                nums[i] = (1LL*nums[i]*it[3])%mod;
            }
        }
        int ans = 0;
        for(auto it : nums)ans^=it;
        return ans;
    }
};