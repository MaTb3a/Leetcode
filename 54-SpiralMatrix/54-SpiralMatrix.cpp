// Last updated: 12/29/2026, 9:05:01 PM
class Solution {
public:

    vector<int> spiralOrder(vector<vector<int>> matrix) {
        int topRow = 0, downRow = matrix.size() -1 , leftCol = 0, rightCol = matrix[0].size() -1 , i = 0, j = 0;
        vector<int>v;
        while (topRow <= downRow && leftCol <= rightCol) {
            for (int c = leftCol; c <= rightCol; c++)v.push_back(matrix[topRow][c]); topRow++;
            for (int r = topRow; r <= downRow; r++)v.push_back(matrix[r][rightCol]); rightCol--;
            if (topRow <= downRow && leftCol <= rightCol) {
                for (int c = rightCol; c >= leftCol; c--)v.push_back(matrix[downRow][c]); downRow--;
                for (int r = downRow; r >= topRow; r--)v.push_back(matrix[r][leftCol]); leftCol++;
            }
        }
        return v;
    }
};