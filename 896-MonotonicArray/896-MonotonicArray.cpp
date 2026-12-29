// Last updated: 12/29/2026, 8:36:49 PM
class Solution 
{
public:
    bool isMonotonic(vector<int>& nums) 
    {
        bool asc=0, dsc=0;
        vector<int>v, vv, vvv;
        int sz=nums.size();
        for(int i=0; i<sz; i++)
        v.push_back(nums[i]);
        sort(nums.begin(), nums.end());
        for(int i=0; i<sz; i++)
        vv.push_back(nums[i]);
        sort(nums.begin(), nums.end(), greater<>());
        for(int i=0; i<sz; i++)
        vvv.push_back(nums[i]);
        for(int i=0; i<sz; i++)
        if(vv[i]!=v[i])
        asc=1;
        for(int i=0; i<sz; i++)
        if(vvv[i]!=v[i])
        dsc=1;
        if(asc&&dsc)
        return 0;
        else
        return 1;
    }
};