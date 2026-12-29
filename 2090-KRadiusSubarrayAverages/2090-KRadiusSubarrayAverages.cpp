// Last updated: 12/29/2026, 8:03:31 PM
class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int sz = min((int)nums.size(),2*k + 1);
        long long sum = 0;
        vector<int>v(nums.size(),-1);
        if(k*2>=nums.size())return v;
        if(!k)return nums;
        for(int i = 0 ; i < sz ; i++)sum+=nums[i];
        int idx = sz;
        
        for(int i=k;i<nums.size()-k;i++){
              v[i] = sum / sz;
            if(i-k>= 0 && i+k+1 < nums.size()){
             sum-=nums[idx-2*k-1];
             sum+=nums[idx++];
            }
        }
        return v;


    }
};