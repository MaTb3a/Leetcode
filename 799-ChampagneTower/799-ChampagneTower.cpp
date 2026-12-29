// Last updated: 12/29/2026, 8:40:24 PM
class Solution 
{
public:
    double dp[101][101];
    double solve(int poured, int i, int j) 
    {
        if(i<0||j<0||j>i)
            return 0.0;
        if(!i&&!j)
            return poured;
        double &ret=dp[i][j];
        if(ret!=-1)
            return ret;
        ret=0;
        ret+=max(0.0, (solve(poured,  i-1, j-1)-1)/2);
        ret+=max(0.0, (solve(poured,  i-1, j)-1)/2);
        return ret;
    }
    double champagneTower(int poured, int query_row, int query_glass) 
    {
        for(int i=0; i<101; i++) 
        {
            for(int j=0; j<101; j++) 
            {
                dp[i][j]=-1;
            }
        }
        return min(1.0, solve(poured, query_row, query_glass));
    }
};