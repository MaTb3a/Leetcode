// Last updated: 12/29/2026, 8:13:19 PM
class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int ans =0;
        for(int i =1;i<gain.size();i++){
            ans = max(ans,(gain[i-1]));
            gain[i]+=gain[i-1];
        }
        return max(ans,gain.back());
    }
};