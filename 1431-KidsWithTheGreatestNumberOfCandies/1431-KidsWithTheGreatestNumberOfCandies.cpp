// Last updated: 12/29/2026, 8:22:01 PM
class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool>ans;
        int mx = *max_element(candies.begin(),candies.end());
        for(auto t : candies){
            ans.emplace_back((t+extraCandies)>=mx);
        }
        return ans;
    }
};