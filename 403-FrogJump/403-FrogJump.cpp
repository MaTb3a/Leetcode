// Last updated: 12/29/2026, 8:50:46 PM
class Solution {
public:
    int dp[2001][2001];
    bool solve(int idx, int k, vector<int>& stones, int n) {
        if (idx == n - 1)
            return true;

        int& ret = dp[idx][k];
        if (~ret)
            return ret;
        ret = 0;

        for (int i = idx + 1; i < n; i++) {
            int dist = stones[i] - stones[idx];
            if (dist == k - 1 || dist == k || dist == k + 1) {
                    ret |= solve(i, dist, stones, n);
            }
        }
        return ret;
    }

    bool canCross(vector<int>& v) {
        // map<int,vector<int>>jumps;
        // jumps[0].push_back(1);
        // bool ok = false;
        // int n = v.size();
        // jumps[v[0]].push_back(1);
        // for(int i = 0 ; i < n;i++){
        //     for(int j = 0 ; j < (int)jumps[v[i]].size(); j++){
        //         int next_jump = v[i] + jumps[i][j];
        //         cout<<i<<" "<<v[i]<<" "<<jumps[i][j]<<" "<<next_jump<<"\n";
        //         if(next_jump == v.back())return true;
        //         jumps[next_jump].push_back(jumps[i][j]);
        //         jumps[next_jump].push_back(jumps[i][j]+1);
        //     }
        // }
        // return false;
        memset(dp, -1, sizeof dp);
        return solve(0, 0, v, v.size());
    }
};