// Last updated: 12/29/2026, 8:43:54 PM
class Solution {
public:
    static bool cmp(pair<int,string>p1,pair<int,string>p2){
        if(p1.first==p2.first)return p1.second < p2.second;
        return p1.first > p2.first;
    }
    vector<string> topKFrequent(vector<string>& words, int k) {
    unordered_map<string,int>mp;
        for(auto t: words)mp[t]++;
        vector<pair<int,string>>v;
        for(auto t:mp)v.push_back({t.second,t.first});
        sort(v.begin(),v.end(),cmp);
        vector<string>ans;
        for(int i=0;i<k;i++)ans.push_back(v[i].second);
        
        return ans;
    }
};