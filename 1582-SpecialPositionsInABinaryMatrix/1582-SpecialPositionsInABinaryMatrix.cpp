// Last updated: 12/29/2026, 8:17:03 PM
class Solution {
public:
    bool checkRow(int r,int m,vector<vector<int>>& mat){
        int cnt = 0;
        for(int i = 0 ; i < m;i++)
            cnt+=mat[r][i];
        return cnt == 1;
    }
    bool checkCol(int c,int n,vector<vector<int>>& mat){
        int cnt = 0;
        for(int i = 0 ; i < n;i++)
            cnt+=mat[i][c];
        return cnt == 1;
    }

    int numSpecial(vector<vector<int>>& mat) {
        int ans = 0;
        for(int i = 0;  i < mat.size();i++)
            for(int j = 0 ; j < mat[0].size();j++)
                if(mat[i][j])
                    ans+=(checkRow(i,mat[0].size(),mat) & checkCol(j,mat.size(),mat));
        return ans;
    }
};