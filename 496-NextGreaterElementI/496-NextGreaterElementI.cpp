// Last updated: 12/29/2026, 8:48:28 PM
class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n  = nums2.size();
        stack<int>stk;
        vector<int>v(n),ans(nums1.size());
        for(int i = n-1 ; ~i ; i--){
            while(stk.size() && stk.top() <= nums2[i])stk.pop();
            v[i] = stk.empty() ? -1 : stk.top();
            stk.push(nums2[i]);
        }
   
        unordered_map<int,int>mp;
        for(int i = 0 ; i < nums2.size() ;i++)mp[nums2[i]]=i;
        for(int i = 0 ; i < nums1.size() ;i++){
            int idx = mp[nums1[i]];
            ans[i] = v[idx];
        }
        
        return ans;
    }
};