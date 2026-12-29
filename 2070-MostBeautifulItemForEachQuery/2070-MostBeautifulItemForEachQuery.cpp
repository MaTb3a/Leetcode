// Last updated: 12/29/2026, 8:04:38 PM
class Solution {
public:
    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
       int n = items.size(), q = queries.size();
       sort(items.begin(),items.end());
       vector<int>mxBeauty(n);
       for(int i = 0 ; i < n;i++){
            mxBeauty[i] = items[i][1];
            if(i)
                 mxBeauty[i] = max( mxBeauty[i], mxBeauty[i-1]);
       }
       vector<int>ans(q);
       for(int j = 0 ; j < q; j++){
             
             int st = 0, ed = n-1, cur = -1, md;
             while(st<=ed){
                md = (st+ed)/2;
                if(items[md][0] <= queries[j]){
                    cur = md;
                    st = md+1;
                }
                else ed = md -1;
             }
            ans[j] = cur == -1 ? 0 : mxBeauty[cur];
       }
       return ans;
    }
};