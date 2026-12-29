// Last updated: 12/29/2026, 7:28:46 PM
class Solution {
public:
    inline int rev(int x){
        int y = 0;
        while(x){
            y = y*10 + x%10;
            x/=10;
        }
        return y;
    }
    int minMirrorPairDistance(vector<int>& nums) {
        unordered_map<int,int>mp;
        int ans = INT_MAX;
        for(int i = 0 ; i < nums.size();i++){
            if(mp.find(nums[i]) != mp.end())
                ans = min(ans,i - mp[nums[i]]);
            mp[rev(nums[i])] = i;
        }
        return ans == INT_MAX? -1 : ans;
    }
};