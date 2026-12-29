// Last updated: 12/29/2026, 8:35:43 PM
class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int cnt = 0 ; 
        for(int j=0;j<strs[0].size();j++)
            for(int i = 1 ; i < strs.size() ; i++)
                if(strs[i][j] < strs[i-1][j]){
                    cnt++;
                    break;
                }
        return cnt;
    }
};