// Last updated: 12/29/2026, 9:06:56 PM
class Solution 
{
public:
    int removeDuplicates(vector<int>& nums, int k = 1)
        {
                for (int i = 1; i < nums.size(); ++i)        
                		    if (nums[i] != nums[i-1]) nums[k++] = nums[i];     
                            	    return k;
                                        }
                                        };