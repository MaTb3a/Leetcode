// Last updated: 12/29/2026, 9:08:36 PM
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int>mp;
            for(int i=0;i<nums.size();i++){
                if(mp.find(target - nums[i])!=mp.end())return {mp[target - nums[i]],i};
                  mp[nums[i]]=i;                                
            
            }
        return {};
         }    
};