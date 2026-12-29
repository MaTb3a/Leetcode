// Last updated: 12/29/2026, 8:04:19 PM
class Solution {
public:
    int minimizedMaximum(int n, vector<int>& quantities) {
        int st = 1,ed = 100000,cur = -1,md;
        while(st<=ed){
            md = st+ed>>1;
            int stores = 0;
            for(auto x : quantities){
                stores+=(x+md-1)/md;
            }
            if(stores <= n){
                cur = md;
                ed = md-1;
            }
            else st = md+1;
        }
        return cur;
    }
};