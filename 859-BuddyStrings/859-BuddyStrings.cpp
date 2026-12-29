// Last updated: 12/29/2026, 8:38:32 PM
class Solution {
public:
    bool buddyStrings(string s, string goal) {
        if(s.size() != goal.size())return false;
        int a = -1,b=-1;
        vector<int>vis(26);
        for(int i = 0 ; i < s.size() ;i++){
            if(s[i] != goal[i]){
                if(a==-1)a=i;
                else b =i;
            }
            else vis[s[i]-'a']++;
        }
        if(~a && ~b)swap(s[a],s[b]);
        else {
            for(int i = 0 ; i < 26 ;i++)
                if(vis[i]>=2 && s==goal)return true;
            return false;
        }
        return ( goal == s);
    }
};