// Last updated: 12/29/2026, 7:44:57 PM
class Solution {
public:
    long long minimumSteps(string s) {
        long long ans = 0;
        int lst = 0;
        for(int i = 0 ; i < s.size();i++){
            if(s[i]=='0'){
                ans += i - lst;
                lst++;
            }
        }
        return ans;
    }
};