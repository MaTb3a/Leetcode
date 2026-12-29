// Last updated: 12/29/2026, 8:15:05 PM
class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n = nums.size();
        vector<long long> pre(n);
        pre[0] = nums[0];
        for(int i = 1 ; i < n ; i++){
            pre[i] = pre[i-1] + nums[i];
        }

        int sum = 0,ans = 1e9;
        int st = 0 , ed = n-1;
        for(int i = 0 ; i <= n;i++){
            int l = 0 , r = ed,cur = -1,md;
            if(sum==x){
                ans=min(ans,i);
            }
            while(l<=r){
                md = (l+r)/2;
                if(sum+pre[md]<=x){
                    cur = md;
                    l = md+1;
                }
                else r = md-1;
            }
             if(cur != -1 && sum + pre[cur] == x){
                ans=min(ans,cur+i+1);
            }
            if(ed>=0)
                sum+=nums[ed--];
            
           
        }
        if(ans == 1e9)ans = -1;
        return ans;
        
    }
};