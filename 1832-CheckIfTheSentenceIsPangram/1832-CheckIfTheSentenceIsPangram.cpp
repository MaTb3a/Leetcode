// Last updated: 12/29/2026, 8:10:27 PM
class Solution {
public:
    int vis[26];
    bool checkIfPangram(string sentence) {
        for(auto t: sentence){
            vis[t-'a']++;
        }
        for(int i=0;i<26;i++){
            if(!vis[i])
                return 0;
        }
        return 1;
    }
};