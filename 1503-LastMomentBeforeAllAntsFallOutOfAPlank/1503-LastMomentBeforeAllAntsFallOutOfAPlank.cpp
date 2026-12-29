// Last updated: 12/29/2026, 8:19:07 PM
class Solution {
public:
    int getLastMoment(int n, vector<int>& left, vector<int>& right) {
        int ans = 0;
        for(auto t : left)ans=max(ans,t);
        for(auto t : right)ans=max(ans,n-t);
        return ans;
    }   
};