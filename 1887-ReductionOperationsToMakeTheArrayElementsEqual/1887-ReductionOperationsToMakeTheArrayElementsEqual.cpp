// Last updated: 12/29/2026, 8:09:08 PM
class Solution 
{
public:
    int reductionOperations(vector<int>& nums) 
    {
       int sum=0, n=nums.size();
       sort(nums.begin(), nums.end(), greater<>());
       for(int i=0; i<n-1; i++)
       {
           if(nums[i]>nums[i+1])
            sum+=n-(n-i-1);
       }
       return sum;
    }
};