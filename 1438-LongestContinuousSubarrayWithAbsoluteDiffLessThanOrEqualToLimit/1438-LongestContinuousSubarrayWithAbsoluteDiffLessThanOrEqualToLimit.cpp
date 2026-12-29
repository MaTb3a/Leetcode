// Last updated: 12/29/2026, 8:21:27 PM
class Solution {
public:
    
    int longestSubarray(vector<int>& nums, int limit) {
        multiset<int>mst;
        multiset<int,greater<int>>rvMst;
        int st = 0 ,ed = 0,mx = 0;
        int n = nums.size();
        while(true){
            
            if (mst.empty() || (*(rvMst.begin()) - *mst.begin()) <= limit) {
                 mx=max(mx,ed-st);
                if (ed==n)break;
                mst.insert(nums[ed]);
                rvMst.insert(nums[ed]);
                ed++;
            }
            else{
                auto it1 = mst.find(nums[st]);
                mst.erase(it1);
                auto it2 = rvMst.find(nums[st]);
                rvMst.erase(it2);
                st++;
            }
        }
        return mx;
    }
};