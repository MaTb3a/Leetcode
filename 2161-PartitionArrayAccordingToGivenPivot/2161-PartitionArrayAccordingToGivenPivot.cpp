// Last updated: 12/29/2026, 8:01:22 PM
class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int>idx(nums.size()),ans(nums.size());
        iota(idx.begin(),idx.end(),0);

        sort(idx.begin(),idx.end(),[&](int i,int j){
            if(nums[i] < pivot && nums[j] < pivot)
                return i < j;
            if(nums[i] > pivot && nums[j] > pivot)
                return i < j;
            if(nums[i] == pivot || nums[j] == pivot){
                if(nums[i] == pivot && nums[j] < pivot)
                    return false;
                if(nums[i] == pivot && nums[j] > pivot)
                    return true;
                if(nums[j] == pivot && nums[i] < pivot)
                    return true;
                if(nums[j] == pivot && nums[i] > pivot)
                    return false;
                return i < j;
            }
            if(nums[i] < pivot && nums[j] > pivot)
                return true;
            return false;
        });
        for(int i = 0 ; i < idx.size();i++)ans[i] = nums[idx[i]];
        return ans;
    }
};