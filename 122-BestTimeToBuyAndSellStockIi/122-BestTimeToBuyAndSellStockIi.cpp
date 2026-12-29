// Last updated: 12/29/2026, 9:00:25 PM
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        for (int i = 1 ; i < prices.size();i++)
            if(prices[i] > prices[i-1])ans+=prices[i] - prices[i-1];
        return ans;
    }
};