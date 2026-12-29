// Last updated: 12/29/2026, 9:05:35 PM
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for(int i = 0 ; i < n/2;i++){
            for(int j = i; j < n-i-1;j++){
                swap(matrix[i][j],matrix[j][n-i-1]);
                swap(matrix[i][j],matrix[n-1-j][i]);
                swap(matrix[n-1-j][i],matrix[n-i-1][n-j-1]);
            }
        }
        
    }
};