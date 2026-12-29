// Last updated: 12/29/2026, 7:40:49 PM
class Solution {
public:
    
    int numberOfSpecialChars(string word) {
        vector<bool>low(26),upp(26),vis(26);
        int cnt = 0;
        for(char c : word){
            int i = islower(c)? c-'a' : c-'A';
            islower(c) ? low[i] = 1 : upp[i] = 1;
            if(low[i] && upp[i] && !vis[i]){
                vis[i] = 1;
                cnt++;
            }
        }
        return cnt;
    }
};