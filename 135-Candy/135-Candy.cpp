// Last updated: 12/29/2026, 8:59:47 PM
class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        vector<int>v(n,1);
      
        for(int i = 1 ; i < n;i++){
            if(ratings[i] > ratings[i-1])v[i] = v[i-1]+1;
        }
        for(int i = n-2 ; ~i ;i--){
            if(ratings[i] > ratings[i+1])v[i] = max(v[i],v[i+1]+1);
        }
        int cnt = accumulate(v.begin(),v.end(),0);
        return cnt;
    }
};