// Last updated: 12/29/2026, 8:53:27 PM
class Solution {
public:
    string removeDuplicateLetters(string s) {
       vector<int>vis(26);
       for(auto t : s)vis[t-'a']++;

       string ans = "";
        vector<bool>taken(26);
       for(auto t : s){
            vis[t-'a']--;

           if(taken[t-'a'])continue;
           while(ans.size() && t < ans.back() && vis[ans.back()-'a']){
               taken[ans.back()-'a'] = 0;
               ans.pop_back();
           }
           taken[t-'a'] = 1;
           ans+=t;
       }
       return ans;
    }
};