// Last updated: 12/29/2026, 7:56:14 PM
class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(),nums.end());
        vector<int>ans;
        int n = nums.size();
        for(int i =1;i<n;i++)nums[i]+=nums[i-1];
        for(auto t : queries){
            auto it = upper_bound(nums.begin(),nums.end(),t) - nums.begin();
          ans.push_back(it);
        }
        return ans;
    }
};