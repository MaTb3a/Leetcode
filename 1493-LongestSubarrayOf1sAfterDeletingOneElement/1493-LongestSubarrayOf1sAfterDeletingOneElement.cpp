// Last updated: 12/29/2026, 8:20:05 PM
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        vector<int>v;
        int cnt=0;
        for(auto t : nums){
            if(t)cnt++;
            else {
                if(cnt)
                v.push_back(cnt);cnt=0;
                v.push_back(0);
            }
        }
        if(cnt)v.push_back(cnt);
        int mx = 0;
        if(v.size()==1)return v.back()-1;
        if(v.size()>2)
        for(int i = 1; i < v.size()-1; i++){
            mx=max(mx,v[i-1]+v[i+1]);
        }
         mx=max(mx,v[v.size()-2]);
         mx=max(mx,v[0]);
        return mx;
    }
};