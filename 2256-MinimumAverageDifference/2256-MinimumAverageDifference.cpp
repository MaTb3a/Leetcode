// Last updated: 12/29/2026, 7:59:42 PM
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long prefix[100005]={0};
        for(int i = 1 ;i <= n ; i++)
            prefix[i] += nums[i-1] + prefix[i-1];
        long long best = 1e18;
        int idx  = -1 ;
        for(int i = 1 ;i <= n ; i++){
            long long l = prefix[i] / i;
            long long r = 0;
            if(i!=n)
                r = (prefix[n] - prefix[i]) / (n-i);
            if(abs(r-l) < best)best = abs(r-l),idx=i-1;
        }
        return idx;

    }
};