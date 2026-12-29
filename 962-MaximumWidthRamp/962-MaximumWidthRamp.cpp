// Last updated: 12/29/2026, 8:34:48 PM
class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        int ans = 0;
        stack<int>stk;
        // empty || nums[stk.top()] >  nums[i]
        for(int i = 0 ; i < nums.size();i++)
            if(stk.empty() ||  nums[stk.top()] >  nums[i]) // 0 1 2 3 4 ... n 
                stk.push(i);


        for(int j = nums.size() -1; j >= 0 ; j--){ // n-1 .. 0 
            while(!stk.empty() &&  nums[stk.top()] <=  nums[j]) // n+n;
                ans = max(ans,j - stk.top()),stk.pop();
        }
        return ans;

        // O(N) | O(N);
    }
};