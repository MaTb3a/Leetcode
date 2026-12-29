// Last updated: 12/29/2026, 7:30:25 PM
class Solution {
public:
    vector<int> maxValue(vector<int>& nums) {
        vector<int>mx = nums,mn = nums;
        int n = nums.size();
        for(int i = 1 ; i < n;i++){
            mx[i] = max(mx[i],mx[i-1]);
            mn[n-i-1] = min(mn[n-i-1],mn[n-i]);
        }

        for(int i = n -2 ; i >= 0 ;i--)
            if(mx[i] > mn[i+1])
                mx[i] = max(mx[i],mx[i+1]);
        
        return mx;
    }
};