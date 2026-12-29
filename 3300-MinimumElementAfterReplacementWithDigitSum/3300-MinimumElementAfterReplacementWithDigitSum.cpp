// Last updated: 12/29/2026, 7:37:40 PM
class Solution {
public:
    int minElement(vector<int>& nums) {
        int ans = 1e9;
        for(int x : nums){
            int sum = 0;
            while(x){
                sum+=x%10;
                x/=10;
            }
            ans=min(ans,sum);
        }
        return ans;
    }
};