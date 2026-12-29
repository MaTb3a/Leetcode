// Last updated: 12/29/2026, 8:27:32 PM
class Solution 
{
public:
    int numberOfSubarrays(vector<int>& nums, int k) 
    {
        int l=0, r=0, n=nums.size(), cntr=0, cnt=0;
        while(l<=r&&r<n)
        {
            if(nums[r]&1)
                cntr++;
            while(cntr>k)
            {
                if(nums[l]&1)
                    cntr--;
                l++;
            }
            cnt+=r-l+1;
            r++;
        }
        k--;
        l=0, r=0, cntr=0;
        int cnt1=0;
        while(l<=r&&r<n)
        {
            if(nums[r]&1)
                cntr++;
            while(cntr>k)
            {
                if(nums[l]&1)
                    cntr--;
                l++;
            }
            cnt1+=r-l+1;
            r++;
        }
        return cnt-cnt1;
    }
};