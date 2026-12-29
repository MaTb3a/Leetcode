// Last updated: 12/29/2026, 8:14:37 PM
class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int cnt=0;
        for(auto t : nums){
            if(mp[k-t])mp[k-t]--,cnt++;
            else mp[t]++;
        }
        return cnt;
    }
};