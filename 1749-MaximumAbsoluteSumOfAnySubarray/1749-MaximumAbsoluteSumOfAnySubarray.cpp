// Last updated: 12/29/2026, 8:13:35 PM
class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int sum = 0,mx =0,mn =0;
        for(int x : nums){
            sum+=x;
            mx=max(mx,sum); 
            mn=min(mn,sum);
        }
        return mx - mn;
    }
};