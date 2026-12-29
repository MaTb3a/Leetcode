// Last updated: 12/29/2026, 9:00:30 PM
class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int>v;
        vector<vector<int>>pascal(2,vector<int>(rowIndex+1,1));
        for(int i = 1; i <= rowIndex;i++){
            for(int j = 1;j< i ; j++){
                pascal[i&1][j] = pascal[!(i&1)][j] + pascal[!(i&1)][j-1];
            }
        }
        v = pascal[rowIndex&1];
        return v;
    }
};