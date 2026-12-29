// Last updated: 12/29/2026, 8:47:12 PM
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int x=0;
        for(auto t :nums)x^=t;
        return x;
    }
};