// Last updated: 12/29/2026, 8:11:12 PM
class Solution {
public:
    inline int rev(int x){
        int y = 0;
        while(x){
            y = y * 10 + x%10;
            x/=10;
        }
        return y;
    }
    const int mod = 1e9+7;
    int countNicePairs(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto t : nums){
            mp[t-rev(t)]++;
        }
        int cnt = 0;
        for(auto t : mp){
            cnt+=(((1LL*t.second * (t.second-1))/2))%mod;
            cnt%=mod;
        }
        return cnt;
    }
};