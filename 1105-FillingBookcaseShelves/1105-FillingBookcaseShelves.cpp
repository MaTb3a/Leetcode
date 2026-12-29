// Last updated: 12/29/2026, 8:31:08 PM
class Solution {
public:

    // op1 = width - books[idx][0]
    // op2 = (shelfWidth - books[idx][0]) + Maxheight
    int n;
    int memo[1001][1001];

    int solve(int idx,int curWidth,int maxHeight,vector<vector<int>>& books, int shelfWidth){
        if(idx == n)
            return maxHeight;
        if(memo[idx][curWidth] != -1)
            return memo[idx][curWidth];
            
        int op1 = 1e9;
        if(curWidth >= books[idx][0])
            op1 = solve(idx+1,curWidth - books[idx][0],max(maxHeight,books[idx][1]),books,shelfWidth);
        int op2 = solve(idx+1,shelfWidth -  books[idx][0],books[idx][1],books,shelfWidth)+maxHeight;
        memo[idx][curWidth] = min(op1,op2);
        return min(op1,op2);
    }

    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        n = books.size();
        memset(memo,-1,sizeof memo);
        return solve(0,shelfWidth,0,books,shelfWidth);
    }
};