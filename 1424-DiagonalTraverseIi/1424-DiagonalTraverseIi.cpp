// Last updated: 12/29/2026, 8:21:44 PM
class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        // sum   col val
        vector<tuple <int, int, int> >v;
        for(int i = 0 ; i < nums.size();i++){
            for(int j = 0 ; j < nums[i].size();j++){
                v.push_back({i+j,j,nums[i][j]});
            }
        }
        sort(v.begin(),v.end());
        vector<int>ans;
        for(auto t : v){
            ans.push_back(get<2>(t));
        }
        return ans;
        
        
    }
};