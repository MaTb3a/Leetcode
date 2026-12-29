// Last updated: 12/29/2026, 8:29:05 PM
class Solution {
public:
    int maxNumberOfBalloons(string text) {
        vector<int>frq(26);
        for(char c : text)frq[c-'a']++;
        int ans = 1e9;
        text = "balloon";
        for(char c : text)
            if(c == 'o' || c =='l')
                ans=min(ans,frq[c-'a']/2);
            else 
                ans=min(ans,frq[c-'a']);
        return ans;
    }
};