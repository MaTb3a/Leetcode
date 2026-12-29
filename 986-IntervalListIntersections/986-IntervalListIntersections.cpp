// Last updated: 12/29/2026, 8:33:54 PM
class Solution {
public:

   

    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        int n = firstList.size(),m = secondList.size();
        vector<vector<int>>ans;
        int i = 0,j = 0;
        while(i < n && j < m){
             int l = max(firstList[i][0],secondList[j][0]);
             int r = min(firstList[i][1],secondList[j][1]);
             if(l <= r){
                    ans.push_back({l,r});
            }
            if(firstList[i][1] <= secondList[j][1])i++;
            else j++;
        }
       
        return ans;
    }
};