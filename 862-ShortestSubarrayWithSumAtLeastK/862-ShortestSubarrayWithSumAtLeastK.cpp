// Last updated: 12/29/2026, 8:38:33 PM
class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        deque<pair<long long,int>>dq;
        long long sum = 0;
        int len = 1e9;
        
        for(int i = 0 ; i < nums.size();i++){
            sum+=nums[i];
            if(sum >= k)
                len=min(len,i+1);
            
            while(dq.size() && sum - dq.front().first >= k){
                len = min(len, i - dq.front().second);
                dq.pop_front();
            }
            while(dq.size() && sum <=  dq.back().first)dq.pop_back();
            dq.push_back({sum,i});

        }


        return len == 1e9 ? -1 : len;

    }
};