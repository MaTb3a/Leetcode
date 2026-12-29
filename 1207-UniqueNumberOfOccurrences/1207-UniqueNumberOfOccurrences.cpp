// Last updated: 12/29/2026, 8:28:36 PM
class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>mp;
        for(auto t : arr)mp[t]++;
        vector<int>vis(1001);
        for(auto t : mp){
            if(vis[t.second])return false;
            vis[t.second]=1;
        }
        return true;
    }
};