// Last updated: 12/29/2026, 7:42:36 PM
class Solution {
public:
    bool isPrefixAndSuffix(string a,string b){
        if(a.size() > b.size())return 0;
        return b.substr(0,a.size()) == a && b.substr(b.size()-a.size()) == a;
    }
    int countPrefixSuffixPairs(vector<string>& words) {
        int cnt = 0;
        for(int i = 0 ; i < words.size();i++)
            for(int j = i+1 ; j < words.size();j++)
                cnt+=isPrefixAndSuffix(words[i],words[j]);
        return cnt;
    }
};