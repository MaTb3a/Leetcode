// Last updated: 12/29/2026, 7:52:05 PM
class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        priority_queue<int>pr;
        for(auto it : nums)pr.push(it);
        long long sum = 0;
        while(k--){
           int x = pr.top(); pr.pop();
           sum+=x; pr.push(ceil( x / 3.0));
        }
        return sum;
    }
};