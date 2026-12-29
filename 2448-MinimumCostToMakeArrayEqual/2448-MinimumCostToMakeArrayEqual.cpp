// Last updated: 12/29/2026, 7:54:21 PM
class Solution {
public:
    long long minCost(vector<int>& nums, vector<int>& cost) {
        int n = nums.size(),
            l = 1, r = 1e6,
            mid;
        long long temp;
        while( l<=r ) {
            mid = l+(r-l)/2;
            
            temp = 0;

            for( int i=0; i<n; i++ ) {
              
                if( mid < nums[i] ) temp-=cost[i]; 
             
                else temp+=cost[i];
            }

            if( temp <0 ) l = mid+1;
            else r = mid-1;
        }
       
        temp = 0;
        for( int i=0; i<n; i++ ) {
            temp += (long long)abs( nums[i]-l ) * cost[i];
        }
        
        return temp;
    }
};