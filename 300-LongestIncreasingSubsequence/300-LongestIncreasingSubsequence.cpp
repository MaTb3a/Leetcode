// Last updated: 12/29/2026, 8:53:53 PM
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size(),i,j;
        vector<int> store(n,1);
        for(i=1;i<n;i++){
            for(j=0;j<i;j++){
                if(nums[j]<nums[i]) store[i]=max(store[i],store[j]+1);
            }
        }
        return *max_element(store.begin(),store.end());
    }
};