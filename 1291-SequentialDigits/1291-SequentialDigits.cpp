// Last updated: 12/29/2026, 8:30:52 PM
class Solution {
public:
    vector<int>ans;
    void solve(long long x,int l,int r){
        if(x>r)return;
        if(x >= l && x <= r)
            ans.push_back(x);
        
        if(x%10 < 9)
            solve(x*10+((x%10)+1),l,r);
    }
    vector<int> sequentialDigits(int low, int high) {
        for(int i = 1 ; i < 10 ;i++){
            solve(i,low,high);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};