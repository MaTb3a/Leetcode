// Last updated: 12/29/2026, 8:28:04 PM
class Solution {
public:
    int convert(int x,vector<int>& mapping){
        // "123"
        int num = 0;
        string s = to_string(x);
        for(int i = 0 ; i < s.size();i++)
            num = num * 10 + mapping[s[i]-'0'];
        
        return num;
    }
    vector<int> sortJumbled(vector<int>& mapping, vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>>v(n);
        for(int i = 0 ; i <n;i++){
            v[i].first = convert(nums[i],mapping);
            v[i].second =i;
        }
        sort(v.begin(),v.end());
        vector<int>ans(n);
         for(int i = 0 ; i <n;i++){
            int idx = v[i].second;
            ans[i] = nums[idx];
         }
         return ans;
    }
};