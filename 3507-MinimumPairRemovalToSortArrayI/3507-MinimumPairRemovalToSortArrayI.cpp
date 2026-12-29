// Last updated: 12/29/2026, 7:34:13 PM
class Solution {
public:
    bool check(vector<int>&nums){
        for(int i = 1 ; i < nums.size();i++)
            if(nums[i-1] > nums[i] ){
                return false;
            }
        return true;
    }
    int getMinSum(vector<int>&nums){
        int sum = 1e9;
        for(int i = 1 ; i < nums.size();i++)
            if(nums[i] + nums[i-1] < sum)
                sum = nums[i] + nums[i-1];
        return sum;
    }
  
    void solve(vector<int>&nums,int val){
        int i = 1;
        for( ; i < nums.size();i++){
            if(nums[i] + nums[i-1] == val){
                nums[i-1] =val;
                nums.erase(nums.begin()+i,nums.begin()+i+1);
                break;
            }
        }
       
    }
    
    int minimumPairRemoval(vector<int>& nums) {
        int cnt = 0;
        while(!check(nums)){
            int sum = getMinSum(nums);
            solve(nums,sum);
            cnt++;
        }
        return cnt;
    }
};