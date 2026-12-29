// Last updated: 12/29/2026, 8:10:24 PM
class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        int cnt = 0;
        vector<int>frq(1e5+1,0);
        for(int x : costs)frq[x]++;
        for(int i = 1 ; i < 1e5+1;i++){
            int x = min(frq[i],coins/i);
            cnt +=x;
            coins -= x*i;
        }
        return cnt;
    }
};