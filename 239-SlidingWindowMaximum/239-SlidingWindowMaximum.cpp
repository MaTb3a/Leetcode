// Last updated: 12/29/2026, 8:55:06 PM
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        set<pair<int,int>>st;
        int  n = nums.size();
        for(int i = 0 ; i < min(k,n);i++)
            st.insert({nums[i],i});
        vector<int>ans;
        ans.push_back(prev(st.end())->first);

        for(int i = k ; i < n;i++){
            st.insert({nums[i],i});
            st.erase({nums[i-k],i-k});
            ans.push_back(prev(st.end())->first);
        }
        return ans;

    }
};