// Last updated: 12/29/2026, 8:01:02 PM
class Solution {
public:
    int countPairs(vector<int>& nums, int k) {
        int cnt = 0;
        for(int i = 0 ; i <nums.size();i++)
            for(int j = i+1 ; j < nums.size();j++)
                if(nums[i] == nums[j] && (i*j)%k==0)cnt++;
        return cnt;
    }
};