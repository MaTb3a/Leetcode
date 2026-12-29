// Last updated: 12/29/2026, 9:08:11 PM
class Solution {
public:
    string ok(char c){
        return string(1,c);
    }
    bool solve2(int i,int j,string &s,string &ans){
        if(i>j)return true;
        if(dp[i][j]!=-1)return dp[i][j];
        bool ok = false;
        if(s[i]==s[j]){
            ok = true && solve2(i+1,j-1,s,ans);
        }
        solve2(i+1,j,s,ans);
        solve2(i,j-1,s,ans);
        if(ok && j-i+1 > ans.size()){
            ans=s.substr(i,j-i+1);
        }
        dp[i][j]=ok;
        return ok;
    }
    bool helper(string s,int low,int high,string &ans)
    {
        if(low>high)return true;
        if(dp[low][high]!=-1)return dp[low][high];
        bool found=false;
        if(s[low]==s[high])
        {
          
            found=true && helper(s,low+1,high-1,ans);           
        }
        helper(s,low+1,high,ans);
        helper(s,low,high-1,ans);
        if(found && high-low+1>ans.length())
        {
           //cout<<"omk"<<endl;
            ans=s.substr(low,high-low+1);
            //cout<<ans<<" ";
        }
        dp[low][high]=found;
        return found;
    }
    int dp[1001][1001];
    int solve(int i,int j,string &s){
        if(i>j)return 0;
        if(i==j)return 1;
        if(i+1==j){
            if(s[i]==s[j])return 2;
            return -0x3f3f3f3f;
        }
        int &ret=dp[i][j];
        if(ret!=-1)return ret;
        if(s[i]==s[j])
            ret=max(ret,solve(i+1,j-1,s)+2);
        ret=max(ret,solve(i+1,j,s));
       ret=max(ret,solve(i,j-1,s));
        return ret;
    }
    string print(int i,int j,string &s){
        
        if(i>j)return "";
        if(i==j)return ok(s[i]);
        if(i+1==j){
            if(s[i]==s[j])return ok(s[i])+ok(s[j]);
            return "";
        }
        int ans=solve(i,j,s);
        string ret="";
        //if(ret!=-1)return ret;
        if(s[i]==s[j]){
       //     cout<<i<<" "<<j<<" "<<ans<<" "<<solve(i+1,j-1,s) <<endl;
            if(ans==2+solve(i+1,j-1,s))
                return ok(s[i])+print(i+1,j-1,s)+ok(s[j]);
        }
        ret=max(ret,print(i+1,j,s));
        ret=max(ret,print(i,j-1,s));
        return ret;
    }
    string longestPalindrome(string s) {
            memset(dp,-1,sizeof dp);
            string ans="";    
        solve2(0,s.size()-1,s,ans);
        return ans;
        //   cout<<solve(0,s.size()-1,s)<<endl;
        //  return print(0,s.size()-1,s);
            return "";
    }
};