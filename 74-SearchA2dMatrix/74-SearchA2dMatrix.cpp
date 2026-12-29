// Last updated: 12/29/2026, 9:03:41 PM
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for(auto t : matrix){
            for(auto tt : t){
                if(tt == target)return true;
            }
        }
        return false;
    }
};