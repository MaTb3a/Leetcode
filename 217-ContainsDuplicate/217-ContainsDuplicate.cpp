// Last updated: 12/29/2026, 8:56:09 PM
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int>st;
        for(auto it : nums)st.insert(it);
        return st.size() != nums.size();
    }
};