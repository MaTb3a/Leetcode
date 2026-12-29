// Last updated: 12/29/2026, 7:41:10 PM
class Solution {
public:
    int numberOfSpecialChars(string s) {
        vector<int>cnt(26),upp(26,-1);
        vector<bool>vis(26);
        int ans = 0;
        for(int i = 0 ; i < s.size();i++){
            int c = islower(s[i]) ? s[i] - 'a' : s[i]-'A';
            if(isupper(s[i]))upp[c] = upp[c] == -1 ? i : upp[c];
            else {cnt[c]++;vis[c] = true;}
        }
        for(int i = 0 ; i < s.size();i++){
            int c = islower(s[i]) ? s[i]-'a' : s[i]-'A';
            if(islower(s[i]) && i > upp[c])vis[c] = false;
            if(islower(s[i]) && vis[c] && upp[c]!=-1){
                cnt[c]--;
                ans+=!cnt[c];
            }
        }

        return ans;

    }
};