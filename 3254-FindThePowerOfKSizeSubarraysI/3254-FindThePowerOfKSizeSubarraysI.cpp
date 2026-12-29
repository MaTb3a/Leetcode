// Last updated: 12/29/2026, 7:38:38 PM
class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>ans(n-k+1);
        int cnt = 1;
        for(int i = 1; i < k ;i++){
            if(nums[i] == nums[i-1]+1)cnt++;
            else cnt = 1;
        }
        ans[0] = cnt == k ? nums[k-1] : -1;
        for(int i = k; i < n ;i++){
            if(nums[i] == nums[i-1]+1)cnt++;
            else cnt = 1;
            ans[i-k+1] = cnt >= k ? nums[i] : -1;
        }
        return ans;

       
    }   
};