// Last updated: 12/29/2026, 8:24:33 PM
class Solution {
public:
    
    int minSetSize(vector<int>& arr) {
        unordered_map<int,int>mp;
        for(auto t: arr)
            mp[t]++;
        vector<int>v;
        int n=arr.size();
        for(auto t :mp)v.push_back(t.second);
        sort(v.rbegin(),v.rend());
        
        int sum=0,cnt=0;
        for(auto t: v){
            sum+=t;cnt++;
            if(sum>=n/2)break;
        }
        return cnt;
    }
};