// Last updated: 12/29/2026, 8:05:00 PM
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(string s : arr)
            mp[s]++;
        for(string s : arr){
            if(mp[s]==1)--k;
            if(!k)return s;
        }
        return "";
    }
};