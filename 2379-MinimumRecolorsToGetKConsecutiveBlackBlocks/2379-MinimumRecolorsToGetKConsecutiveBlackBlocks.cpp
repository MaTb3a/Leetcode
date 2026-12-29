// Last updated: 12/29/2026, 7:56:31 PM
class Solution {
public:
    int minimumRecolors(string s, int k) {
        int w = count(s.begin(),s.begin()+k,'W');
        int ans = w;
        for(int i = k ; i <s.size();i++){
            if(s[i] == 'W')w++;
            if(s[i-k] == 'W')w--;
            ans=min(ans,w);
        }
        //WWBBBWBBBBBWWBWWWB
        return ans;
    }
};