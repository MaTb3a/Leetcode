// Last updated: 12/29/2026, 7:54:58 PM
class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        vector<int>v = pref;
        for(int i = 1;i< v.size();i++){
            v[i] = pref[i-1] ^ pref[i];
        }
        return v;
    }
};