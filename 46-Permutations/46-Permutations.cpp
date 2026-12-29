// Last updated: 12/29/2026, 9:05:33 PM
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>v;
        sort(nums.begin(),nums.end());
        do{
            v.push_back(nums);
        }while(next_permutation(nums.begin(),nums.end()));
        return v;
    }
};