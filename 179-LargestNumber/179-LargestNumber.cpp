// Last updated: 12/29/2026, 8:57:48 PM
class Solution {
public:
   
    string largestNumber(vector<int>& nums) {
        vector<string>v(nums.size());
        for(int i = 0 ; i < nums.size();i++){
            v[i] = to_string(nums[i]);
        }
        sort(v.begin(),v.end(),[&](string &a,string &b){
            return a+b > b+a;
        });
        if(v[0] == "0")return "0";
        string ans;
        for(string num : v)ans+=num;
        return ans;
    }
};