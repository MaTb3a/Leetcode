// Last updated: 12/29/2026, 9:04:33 PM
class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int topRow = 0, downRow = n-1 , leftCol = 0, rightCol = n-1;
        vector<vector<int>>v(n,vector<int>(n)); int x = 1;
        while (topRow <= downRow && leftCol <= rightCol) {
            for (int c = leftCol; c <= rightCol; c++)(v[topRow][c]=x++); topRow++;
            for (int r = topRow; r <= downRow; r++)(v[r][rightCol]=x++); rightCol--;
            if (topRow <= downRow && leftCol <= rightCol) {
                for (int c = rightCol; c >= leftCol; c--)(v[downRow][c]=x++); downRow--;
                for (int r = downRow; r >= topRow; r--)(v[r][leftCol]=x++); leftCol++;
            }
        }
        
        return v;
    }
};