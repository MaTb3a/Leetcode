// Last updated: 12/29/2026, 8:34:21 PM
class Solution {
public:
    bool ok(int x,int y,int z){
        return x+y>z && x+z>y && y+z >x;
    }
    int largestPerimeter(vector<int>& nums) {
         sort(nums.begin(),nums.end());
         int mx=0,n=nums.size();
         for(int i=0;i<n;i++){
             for(int j=i+1;j<min(n,i+10);j++){
                 for(int k=j+1;k<min(n,j+10);k++){
       if(ok(nums[i],nums[j],nums[k]))              mx=max(mx,nums[i]+nums[j]+nums[k]);
                 }
             }
         }
        return mx;
    }
};