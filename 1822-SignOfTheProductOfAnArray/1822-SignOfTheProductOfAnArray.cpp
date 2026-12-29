// Last updated: 12/29/2026, 8:10:54 PM
class Solution {
public:
    int arraySign(vector<int>& nums)
    {
       int cntr=0;
       for(int i=0; i<nums.size(); i++)
       {
           if(nums[i]<0)
           cntr++;
           if(nums[i]==0)
           return 0;
       }
       if(cntr%2)
       return -1;
       else
       return 1;
    }
};