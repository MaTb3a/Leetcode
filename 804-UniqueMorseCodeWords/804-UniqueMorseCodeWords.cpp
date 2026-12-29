// Last updated: 12/29/2026, 8:40:11 PM
class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> v= {
            ".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."
        };
        unordered_map<char,string>mp;
        for(char i='a';i<='z';i++){
            mp[i]=v[i-'a'];
        }
        unordered_map<string,int>dif;
        int mx=0;
        for(auto t: words){
            string tmp="";
            for(auto tt : t)
                tmp+=mp[tt];
            
            ++dif[tmp];
        }
        return dif.size();
    }
};