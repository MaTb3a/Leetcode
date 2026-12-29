// Last updated: 12/29/2026, 7:56:42 PM
class Solution {
public:
    long long minimumReplacement(vector<int>& nums) {
        long long ans = 0, mx = nums.back();
        for(int i = nums.size() - 2 ; ~i ; i--){
            if(nums[i] > mx){
                 int st = 0 ,ed = nums[i],cur = 0 ,md;
                    while(st<=ed){
                        md = (st+ed)/2;
                        if( nums[i] <= mx*md)ed=md-1,cur = md;
                        else st = md+1;
                    }
                    ans+=cur-1;
                    mx = cur ? nums[i] / cur : nums[i];   
            }
            mx=min(mx,1LL*nums[i]);
        }
        return ans;

    }

};