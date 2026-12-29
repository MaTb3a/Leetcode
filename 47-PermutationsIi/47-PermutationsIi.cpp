// Last updated: 12/29/2026, 9:05:29 PM
class Solution {
public:
    int vis[10];
    vector<int>v;
    set<vector<int>>ans;
    void solve(int i,vector<int>nums){

        if(i==nums.size())
            ans.insert(v);
        
        for(int j=0;j<nums.size();j++){
            if(!vis[j]){
                vis[j]=1;
                v.push_back(nums[j]);
                solve(i+1,nums);
                vis[j]=0;
                v.pop_back();
            }
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        solve(0,nums);
        vector<vector<int>>vv;
        for(auto t: ans)vv.push_back(t);
        return vv;
    }
};