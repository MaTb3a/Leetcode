// Last updated: 12/29/2026, 8:32:03 PM
class Solution {
public:
    int longestStrChain(vector<string>& words) {
        sort(words.begin(),words.end(),[&](string &a,string &b){
            return a.size() < b.size();
        });
        unordered_map<string,int>mp;
        int ans = 0;
       for(auto word : words){
           mp[word] = 1;
           for(int i =0 ; i < word.size() ;i++){
               string prev = word.substr(0,i) + word.substr(i+1);
               if(mp.count(prev))
                     mp[word] = max(mp[word],mp[prev]+1);
           }
           ans=max(ans,mp[word]);
       }
       return ans;
    }
};