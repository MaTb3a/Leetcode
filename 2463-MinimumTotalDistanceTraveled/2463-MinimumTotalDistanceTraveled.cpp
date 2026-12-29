// Last updated: 12/29/2026, 7:53:40 PM
class Solution {
public:
    int n,m;
    long long dp[101][101][101];
    long long minimumTotalDistance(vector<int>& robot, vector<vector<int>>& factory) {
        n = robot.size();
        m = factory.size();
        sort(robot.begin(),robot.end());
        sort(factory.begin(),factory.end());
        
        for(int j = 0 ; j < m ; j++)
            for(int k = 0 ; k <= 100;k++)
                dp[n][j][k] = 0;

        for(int i = 0 ; i < n; i++)
          for(int k = 0 ; k <= 100;k++)
             dp[i][m][k] = 1e18;

        for(int i = n -1 ; i >= 0 ; i--){
            for(int j = m-1 ; j >=0 ; j--){
                int capFcatory = factory[j][1];
                int idxFactory = factory[j][0];

                 for(int k = 0; k <= capFcatory; k++){
                    dp[i][j][k] = dp[i][j+1][0];

                      if(k < capFcatory){
                            long long cost = abs(robot[i] - idxFactory);
                            dp[i][j][k] = min(dp[i][j][k],dp[i+1][j][k+1]+cost);
                            dp[i][j][k] = min(dp[i][j][k],dp[i+1][j+1][0]+cost);
                      } 
                 }
            }
        }
        return dp[0][0][0];
    }
};