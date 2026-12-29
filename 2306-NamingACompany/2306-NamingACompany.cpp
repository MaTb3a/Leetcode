// Last updated: 12/29/2026, 7:58:34 PM
class Solution {
public:
    long long distinctNames(vector<string>& ideas) {
       unordered_set<string>st;
        for(auto t: ideas)st.insert(t);
        
        vector<vector<long long>>v(26,vector<long long>(26,0));
        
        for(auto t : ideas){
            string curt = t;
            for(char c='a' ; c<='z';c++){
                curt[0] = c;
                if(st.find(curt) == st.end())
                    v[t[0]-'a'][c-'a']++;
            }
        }
        
        long long ans=0;
        for(int i=0;i<26;i++)
            for(int j=0;j<i;j++)
                ans+=2ll*v[i][j]*v[j][i];
        
        return ans;
        
    }
};