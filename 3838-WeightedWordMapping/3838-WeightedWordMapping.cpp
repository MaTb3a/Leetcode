// Last updated: 12/29/2026, 7:28:23 PM
class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans = "";
        for(string s : words){
            int sum = 0;
            for(char c : s)
                sum+=weights[c-'a'];
            ans+=char(97+25-(sum%26));
        }
        return ans;
    }
};