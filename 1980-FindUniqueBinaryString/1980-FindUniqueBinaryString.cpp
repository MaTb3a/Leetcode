// Last updated: 12/29/2026, 8:06:16 PM
class Solution {
public:
    
    string findDifferentBinaryString(vector<string>& nums) {
        string s;
        for(int i = 0 ; i < nums.size();i++)
            s+=!(nums[i][i]-'0')+'0';
        return s;
    }
};