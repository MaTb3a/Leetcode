// Last updated: 12/29/2026, 8:46:58 PM
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int cnt = 0 , sum = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            sum = 0;
            for(int j = i ; j < nums.size();j++){
                sum+=nums[j]; 
                if(sum == k )cnt++;
            } 
        }
        return cnt;
    }
};