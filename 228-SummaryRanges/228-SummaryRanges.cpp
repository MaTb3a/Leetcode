// Last updated: 12/29/2026, 8:55:51 PM
class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string>v;
        if(nums.empty())return v;
        int l  ,r  ;
         l = r = nums[0]; 
        for(int i = 1 ; i < nums.size() ;i++){
            if(nums[i]==r+1)r++;
            else {
                if(l==r)v.push_back(to_string(l));
                else v.push_back(to_string(l)+"->"+to_string(r));
                l = r = nums[i];
            }
        }
        if(l==r)v.push_back(to_string(l));
         else v.push_back(to_string(l)+"->"+to_string(r));
        return v;
    }
};