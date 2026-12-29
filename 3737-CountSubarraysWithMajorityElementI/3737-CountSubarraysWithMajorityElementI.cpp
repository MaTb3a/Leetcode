// Last updated: 12/29/2026, 7:29:36 PM
class Solution {
public:
    int countMajoritySubarrays(vector<int>& nums, int target) {
           // l ,r

           // find list of nums
           // len 1 -> 1
           // len 2 -> 1 - 1 => 4 => 2 ,2 ,2 2 1 , 1 2 2


           // len 3 => 3, 2 , 
           


           // 1 1 1 1 => 4
           // 2       =>3
           // 3     =>2
           // 4 =>1

           // n*(n+1)/2 

           // =>2/3/4         1 1 1 1 2/3/4       3 *                  4 2  1 1 1 1   3  => 1 2 3

           int n =nums.size();
           vector<int>pre(n+1);
            for(int i = 1 ; i <= n;i++){
                pre[i]+=target == nums[i-1];
                    pre[i]+=pre[i-1];
            }
            int cnt = 0;
            for(int i = 0; i < n; i++)
                for(int j = i ; j < n;j++)
                    cnt+=(2*(pre[j+1]-pre[i]) > j-i+1);
                
            return cnt;
    }
};