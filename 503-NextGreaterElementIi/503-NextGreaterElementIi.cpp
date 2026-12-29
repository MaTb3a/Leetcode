// Last updated: 12/29/2026, 8:48:05 PM
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
  
        int n = nums.size();
        vector<int>ans(n,-1);
        
        for(int i = 0 ; i < n ; i++){
            
            int j = i+1;
            while(j<n && nums[j] <= nums[i])j++;
            
            if(j < n && nums[j] > nums[i])ans[i] = nums[j];
            
            else {
                j = 0;
                while( j < i && nums[j] <= nums[i])j++;
                if(nums[j] > nums[i])ans[i] = nums[j];
            }
            
        }
        return ans;
        
    }
};