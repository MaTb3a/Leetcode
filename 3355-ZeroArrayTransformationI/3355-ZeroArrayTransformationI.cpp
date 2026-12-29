// Last updated: 12/29/2026, 7:36:38 PM
class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size(), sum = 0,idx= 0;
        vector<int>v(n+1);
        for(int i = 0 ; i < n;i++){ 
            while(sum + v[i] < nums[i]){
                if(idx == queries.size())return false;
                int l = queries[idx][0] , r =queries[idx][1], val = 1;
                idx++;
                if(r <i)continue;
                v[max(i,l)]+=val;  
                v[r+1]-=val;
            }
            sum+=v[i];
        }
        return true;
    }
};

