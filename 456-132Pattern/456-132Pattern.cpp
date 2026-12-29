// Last updated: 12/29/2026, 8:49:24 PM
class Solution 
{
public:
 int bin_srch(int x, vector<int>& nums, int l, int r) 
 {
        int md=0, cur=0;
        while(l<r) 
        {
            md=(l+r)/2;
            if(nums[md]>x)
                l=md+1;
            else
                r=md, cur=md;
        }
        return r;
    }
    bool find132pattern(vector<int>& nums) 
    {
        vector<int>mn;
        vector<int>mx;
        int i=-1, mnn=INT_MAX, sz=nums.size();
        for (int j=0; j<sz; j++) 
        {
            if(nums[j]<mnn)
                mnn=nums[j];
            else 
            {
                i=bin_srch(nums[j], mx, 0, i+1);
                if(i&&nums[j]>mn[i-1])
                    return 1;
                if(i<mx.size()) 
                {
                    mx[i]=nums[j];
                    mn[i]=mnn;
                } 
                else 
                {
                    mx.push_back(nums[j]);
                    mn.push_back(mnn);
                }
            }
        }
        return 0;
    }
};