// Last updated: 12/29/2026, 7:52:44 PM
class Solution {
public:
    int longestSquareStreak(vector<int>& nums) {
        int ans = 0;
        unordered_set<int>st(nums.begin(),nums.end());
        for(auto it : nums){ // n
            long long x = 1LL * it * it;
            int curLen = 1;
            while(st.count(x)){ 
                if(x>1e5)break;
                x = x * x;
                curLen++;
            }
            ans = max(ans,curLen);
        }
        return ans < 2 ? -1 : ans;
    }
};