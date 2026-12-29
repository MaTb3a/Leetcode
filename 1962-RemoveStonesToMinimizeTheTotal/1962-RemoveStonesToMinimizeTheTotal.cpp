// Last updated: 12/29/2026, 8:06:52 PM
class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int>pr;
        for(auto t : piles)pr.push(t);
        while(k--){
            int x = pr.top();pr.pop();
            pr.push(x-(x/2));
        }
        long long sum = 0 ;
        while(pr.size())sum+=pr.top(),pr.pop();
        return sum;
    }
};