// Last updated: 12/29/2026, 8:56:13 PM
class Solution {
public:
    vector<vector<int>>ans;
    vector<int>v;
    int nn,kk;
    void solve(int i,int cnt){
        if(cnt==kk){
            int sum=0;
            for(auto t: v)sum+=t;
            if(sum==nn)ans.push_back(v);
            return ;
        }
        if(i>9)return;
        v.push_back(i);
    
        solve(i+1,cnt+1);
        v.pop_back();
        solve(i+1,cnt);
        
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        nn=n;
        kk=k;
        
        solve(1,0);
        return ans;
    }
};