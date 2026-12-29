// Last updated: 12/29/2026, 8:12:41 PM
class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int st = 1,ed = *max_element(nums.begin(),nums.end()),cur =-1,md;
        while(st<=ed){
            md=(st+ed)/2; // max number of balls in a bag
            int operations = 0;
            for(auto bag : nums)
                operations+=(bag-1)/md;
            if(operations<=maxOperations){
                cur= md;
                ed = md-1;
            }
            else st = md+1;
        }
        return cur; // 
    }
};