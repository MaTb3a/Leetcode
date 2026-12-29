// Last updated: 12/29/2026, 8:25:37 PM
class Solution {
public:
    map<char,pair<int,int>>mp;
    vector<string>v;
    int dp[303][6][7][6][7][2][2];
    int calcDist(char a,char b){
        return abs(mp[a].first - mp[b].first) + abs(mp[a].second - mp[b].second);
    }
    int solve(int i,int x1,int y1,int x2,int y2,bool h1,bool h2,string &s){
        if(i == s.size())
            return 0;
        int &ret = dp[i][x1][y1][x2][y2][h1][h2];
        if(~ret)return ret;
        ret = INT_MAX;
         if(!h2){
            ret = min(ret,solve(i+1,x1,y1,mp[s[i]].first,mp[s[i]].second,h1,1,s));
        }
       
       if(!h1){
           ret = min(ret,solve(i+1,mp[s[i]].first,mp[s[i]].second,x2,y2,1,h2,s));
       }
    
        ret = min(ret,solve(i+1,mp[s[i]].first,mp[s[i]].second,x2,y2,1,h2,s) + calcDist(v[x1][y1],s[i]));
        
       
        ret = min(ret,solve(i+1,x1,y1,mp[s[i]].first,mp[s[i]].second,h1,1,s) + calcDist(v[x2][y2],s[i]));
        
        return ret;
    }
    int minimumDistance(string word) {
        v.push_back("ABCDEF");
        v.push_back("GHIJKL");
        v.push_back("MNOPQR");
        v.push_back("STUVWX");
        v.push_back("YZ");
        
        for(int i = 0 ; i < 5;i++)
            for(int j = 0 ; j < v[i].size();j++)
                mp[v[i][j]] = {i,j};
        memset(dp,-1,sizeof dp);
        return solve(0,0,0,0,0,0,0,word);
        

    }
};