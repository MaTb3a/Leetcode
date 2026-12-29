// Last updated: 12/29/2026, 8:59:30 PM
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int a = 0 , b = 0;
        for(auto  t : nums){
            a = (a^t) & (~b);
            b = (b^t) & (~a);
        }
        return a;
    }
};