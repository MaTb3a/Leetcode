// Last updated: 12/29/2026, 9:00:35 PM
class Solution {
    public int maxProfit(int[] prices) {

        
        int minPrice = Integer.MAX_VALUE;
        int maxProfit = 0;
        for (int price : prices) {
            minPrice = Math.min(minPrice, price);
            maxProfit = Math.max(maxProfit, price - minPrice);
        }
        return maxProfit;
    }
}
