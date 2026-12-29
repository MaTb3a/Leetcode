// Last updated: 12/29/2026, 8:10:05 PM
class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<int>pre(2052);
        for(vector<int> it : logs){
            pre[it[0]]++;
            pre[it[1]]--;
        }
        int mx = 0,ans=-1;
        for(int i = 1950 ; i <= 2050; i++)
            pre[i]+=pre[i-1];
        for(int i =1950; i < 2051;i++){
            
            if(pre[i]> mx){
                mx=pre[i];
                ans = i;
            }
        }
        return ans;
    }
};