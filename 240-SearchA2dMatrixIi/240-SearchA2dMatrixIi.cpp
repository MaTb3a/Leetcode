// Last updated: 12/29/2026, 8:54:55 PM
class Solution { 
public: 
    bool searchMatrix(vector<vector<int>>& matrix, int target) { 
        int n = matrix.size() , m = matrix[0].size(); 
        int i=n-1,j=0; 
        while (i>=0 && j<m) 
        { 
            if (matrix[i][j]==target) 
                return true; 
            
            else if (matrix[i][j]>target) 
                i--; 
            
            else 
                j++; 
            
        } 
        
        return false; 
    } 
};