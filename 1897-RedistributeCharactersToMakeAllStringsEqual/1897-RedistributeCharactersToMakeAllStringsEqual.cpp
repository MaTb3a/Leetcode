// Last updated: 12/29/2026, 8:08:56 PM
class Solution {
public:
    bool makeEqual(vector<string>& words) {
        unordered_map<char,int> mp;
        int n=words.size();
        for(auto s:words){
            for(auto c:s){
                mp[c]++;
            }
        }
        for(auto i:mp){
            if(i.second%n) return false;
        }
        return true;
    }
};