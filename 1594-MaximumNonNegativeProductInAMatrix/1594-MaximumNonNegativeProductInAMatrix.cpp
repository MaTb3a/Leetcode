// Last updated: 12/29/2026, 8:16:45 PM
class Solution {
public:
    const int mod = 1e9+7;
    const long long Limit = 1e15;
    vector<vector<pair<long long,long long>>>dp;
    vector<vector<bool>>vis;
    pair<long long,long long> solve(int i,int j,int n,int m,vector<vector<int>>& grid){
        if(i == n-1 && j == m-1)
            return {grid[i][j],grid[i][j]};
        if(vis[i][j])
            return dp[i][j];
        vis[i][j] = true;
        pair<long long,long long> ret = {-Limit, Limit};
        if(i < n-1){
            pair<long long,long long>cur = solve(i+1,j,n,m,grid);
            long long a = cur.first * grid[i][j];
            long long b = cur.second * grid[i][j];
            ret.first = max(ret.first,max(a,b));
            ret.second = min(ret.second,min(a,b));
        }
        if(j < m-1){
            pair<long long,long long>cur = solve(i,j+1,n,m,grid);
            long long a = cur.first * grid[i][j];
            long long b = cur.second * grid[i][j];
            ret.first = max(ret.first,max(a,b));
            ret.second = min(ret.second,min(a,b));
        }
        ret.first = min(ret.first,Limit);
        
        ret.second = max(ret.second,-Limit);
        return dp[i][j] = ret;
    }
    int maxProductPath(vector<vector<int>>& grid) {
        int n = grid.size(),m = grid[0].size();
        dp = vector<vector<pair<long long,long long>>>(n,vector<pair<long long,long long>>(m));
        vis = vector<vector<bool>>(n,vector<bool>(m,false));

        pair<long long,long long>ans = solve(0,0,n,m,grid);

        return max({-1LL,ans.first%mod});
    }
};
// 1,-4, 2
// 4, 3,-1
// 2,-4, 4
// 1,-1,-4