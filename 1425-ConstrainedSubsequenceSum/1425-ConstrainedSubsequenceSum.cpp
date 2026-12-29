// Last updated: 12/29/2026, 8:29:19 PM
class Solution {
public:
    
    int constrainedSubsetSum(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> pr;
        pr.push({nums[0],0});
        int ans = nums[0];
        for(int i = 1 ; i < nums.size() ;i++){
            while( i - pr.top().second > k) pr.pop();
            int tmp = max(0,pr.top().first) + nums[i];
            ans = max(ans,tmp);
            pr.push({tmp,i});
        }
        return ans;
    }
};