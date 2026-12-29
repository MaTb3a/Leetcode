// Last updated: 12/29/2026, 7:37:43 PM
class Solution {
public:
    vector<int> minBitwiseArray(vector<int>& nums) {
        for(auto &it : nums){
            int d = 1,ans = -1;
            while((it&d) != 0){
                ans = it - d;
                d<<=1;
            }
            it = ans;
        }
        return nums;

    }
};