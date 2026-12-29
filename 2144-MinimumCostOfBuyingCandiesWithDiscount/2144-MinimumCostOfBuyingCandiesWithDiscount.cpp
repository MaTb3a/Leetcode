// Last updated: 12/29/2026, 8:01:56 PM
class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.rbegin(),cost.rend());
        int sum = 0, n= cost.size();
        for(int i = 0; i < n;i+=3){
            sum+=cost[i];
            if(i+1 < n)sum+=cost[i+1];
        }
        return sum;
    }
};