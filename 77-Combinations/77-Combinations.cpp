// Last updated: 12/29/2026, 9:03:17 PM
class Solution {
public:
    vector<vector<int>>v;
    vector<int>tmp;
    void solve(int n,int k,int idx){
        if(!k){
            v.push_back(tmp);
            return;
        }
        if(idx>n)return;
        solve(n,k,idx+1);

        tmp.push_back(idx);
        solve(n,k-1,idx+1);
        tmp.pop_back();
    }
    vector<vector<int>> combine(int n, int k) {
        solve(n,k,1);
        return v;
    }
};