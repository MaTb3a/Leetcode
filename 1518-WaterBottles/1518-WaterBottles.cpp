// Last updated: 12/29/2026, 8:18:48 PM
class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int ans = numBottles;
        while(numBottles >= numExchange){
            int newBottles = numBottles / numExchange;
            ans += newBottles;
            numBottles = newBottles + numBottles % numExchange;
        }
        return ans;
    }
};