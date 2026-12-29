// Last updated: 12/29/2026, 7:34:41 PM
class Solution {
public:
    inline int findPath(int i,int j,int n){
        return min(abs(i-j), n - max(i,j) + min(i,j));
    }
    vector<int> solveQueries(vector<int>& nums, vector<int>& queries) {
        unordered_map<int,vector<int>>mp;// idx in nums, idx in v 
        vector<int>idxs(nums.size());
        for(int i = 0 ; i < nums.size();i++){
            idxs[i] = mp[nums[i]].size();
            mp[nums[i]].push_back(i);
        }
            
        vector<int>ans(queries.size());
        int q,idx,n,i,j;
        for(int k = 0 ; k < queries.size();k++){
            q = queries[k];
            if(mp[nums[q]].size() == 1)ans[k] = -1;
            else{
                idx = idxs[q];
                n = mp[nums[q]].size();
                i = (idx+1)%n;
                j = (idx-1+n)%n;
                ans[k] = (min(findPath(q,mp[nums[q]][i],nums.size()),
                              findPath(q,mp[nums[q]][j],nums.size())));
            }
        }
        return ans;
    }
};