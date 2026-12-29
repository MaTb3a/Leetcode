// Last updated: 12/29/2026, 8:25:01 PM
class Solution {
public:
   vector<vector<int>> dp;
    vector<int> jobDifficulty;
    int d, n;
    
    int f(int i, int sub) {
        if (sub==1)
            return *max_element(jobDifficulty.begin()+i, jobDifficulty.end());
        
        if (sub<= 0 || i+sub> n) return INT_MAX;
        
        if (dp[i][sub] != -1)  return dp[i][sub];
        
        int sum = INT_MAX, next = 0;
        
        for (int j = i+1; j <= n-sub+1; j++) {
            next = max(next, jobDifficulty[j - 1]);
            int rest = f(j, sub-1);
            if (rest != INT_MAX) {
                sum = min(sum, next+rest);
            }
        }
        
        return dp[i][sub] = sum;
    }
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        n=jobDifficulty.size();
        this->jobDifficulty=jobDifficulty;
        this->d=d;
        if (n<d) return -1;
        if (n==d) 
            return accumulate(jobDifficulty.begin(),jobDifficulty.end(), 0);
        dp.assign(n+1, vector<int>(d+1, -1));
        return f(0, d);
    }
};
auto init = []()
{ 
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();