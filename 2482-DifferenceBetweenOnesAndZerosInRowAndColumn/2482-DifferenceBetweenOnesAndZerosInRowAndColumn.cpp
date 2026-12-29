// Last updated: 12/29/2026, 7:52:12 PM
class Solution 
{
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) 
    {
        vector<int>rowOnes(grid.size());
        vector<int>colOnes(grid[0].size());
        for(int i=0; i<grid.size(); i++) 
            for(int j=0; j<grid[0].size(); j++) 
                rowOnes[i]+=grid[i][j], colOnes[j]+=grid[i][j];
        for(int i=0; i<grid.size(); i++) 
            for(int j=0; j<grid[0].size(); j++) 
                grid[i][j]=rowOnes[i]+colOnes[j]-(grid.size()-rowOnes[i])-(grid[0].size()-colOnes[j]);
        return grid;
   
    }
};