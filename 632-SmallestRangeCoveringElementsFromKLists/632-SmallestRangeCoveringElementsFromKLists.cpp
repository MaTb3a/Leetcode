// Last updated: 12/29/2026, 8:45:30 PM
class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
       // val , i(r) , idx(c)
        priority_queue<pair<int,pair<int,int>> , vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pr;  

        int mxVal = -1e9;
        for(int i = 0;i<nums.size();i++){
            // val , i , 0
            pr.push({nums[i][0],{i,0}});
            mxVal = max(mxVal,nums[i][0]);
        }
        vector<int>ans = {-10000000,mxVal};

        while(true){
            int mnVal = pr.top().first;
            int i = pr.top().second.first;
            int idx = pr.top().second.second;
            pr.pop();
            if(mxVal - mnVal < ans[1] - ans[0])ans = {mnVal,mxVal};
            idx++;
            if(idx == nums[i].size())break;
            pr.push({nums[i][idx],{i,idx}});
            mxVal=max(mxVal,nums[i][idx]);
        }
        return ans;
        
    }
};