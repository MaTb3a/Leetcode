// Last updated: 12/29/2026, 8:24:36 PM
class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<pair<int,int>>v;
        for(int i = 0 ; i < mat.size();i++){
            int x = accumulate(mat[i].begin(),mat[i].end(),0);
            v.push_back({x,i});
        }
   

        sort(v.begin(),v.end());
   
        vector<int>ans(k);
        for(int i = 0 ; i < k;i++ )ans[i] = v[i].second;
        
        return ans;
    }
};