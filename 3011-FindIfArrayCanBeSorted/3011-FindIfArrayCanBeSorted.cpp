// Last updated: 12/29/2026, 7:43:02 PM
class Solution {
public:
    bool canSortArray(vector<int>& nums) {
       

        int n = nums.size();
        vector<pair<int,int>>v ;
        int mn = nums[0],mx = nums[0];
        int lst = 0;
        // 8 4 2 30 15 
      
        // mn.mx.   mn. mx
        // (2,8) - (15,30)
        // 1 2 3 4 5
        for(int i = 1 ; i < n ; i++){
            if(__builtin_popcount(nums[i]) != __builtin_popcount(nums[i-1])){
               v.push_back({mn,mx});
               mn = mx = nums[i];
            }
            else mn=min(mn,nums[i]),mx=max(mx,nums[i]);
        }
        // sort
        v.push_back({mn,mx});
        for(int i = 1 ; i < v.size();i++){
            if(v[i-1].second > v[i].first )return false;
        }
        return true;

    }
};