// Last updated: 12/29/2026, 7:45:44 PM
class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int one = 0,j=0,i =0;
        string ans = "";
        while(i < s.size()&& one < k){
            one+=s[i] == '1';
            i++;
        }
        if(one < k)return ans;
        ans=s.substr(0,i);
        while(i < s.size()){
            while(one >= k){
                string temp = s.substr(j,i-j);
                if(temp.size() < ans.size()) ans = temp;
                if(temp.size() == ans.size()) ans = min(ans,temp);
                one-=s[j] == '1';
                j++;
            }
            one+=s[i] == '1';
            i++;
        }
        while(one >= k){
                string temp = s.substr(j,i-j);
                if(temp.size() < ans.size()) ans = temp;
                if(temp.size() == ans.size()) ans = min(ans,temp);
                one-=s[j] == '1';
                j++;
        }
        return ans;
    }
};