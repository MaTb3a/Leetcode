// Last updated: 12/29/2026, 7:30:56 PM
class Solution {
public:
    int minRemoval(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int ans = 1e9;
        for(int i = 0 ; i < nums.size();i++){
            int idx = upper_bound(nums.begin(),nums.end(),1LL*nums[i]*k) - nums.begin();
            
            ans = min(ans,i+(int)nums.size()-idx);
        }
        return ans;
    }
    // 5 11 20 
    // 11 - 5*k = 1
    // 20 - 11 *k = -2

};