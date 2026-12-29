// Last updated: 12/29/2026, 8:46:32 PM
class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        vector<int>v=nums;
        sort(v.begin(),v.end());
        int st=0,ed=-1;
        for(int i=0;i<v.size();i++)
            if(nums[i]!=v[i]){st=i;break;}
          for(int i=v.size()-1;i>= 0;i--)
            if(nums[i]!=v[i]){ed=i;break;}
        return ed-st+1;
    }
};