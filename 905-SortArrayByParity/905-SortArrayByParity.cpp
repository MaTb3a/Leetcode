// Last updated: 12/29/2026, 8:36:27 PM
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[&](int x,int y){
            if(!(x&1) && !(y&1))return x < y;
            if(!(x&1)) return true;
            return false;
        });
        return nums;
    }
};