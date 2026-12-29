// Last updated: 12/29/2026, 8:30:43 PM
class Solution {
public:
    int full = 0,n;
    int dp[61][(1<<16)+5];
    vector<int>ans,f;
    int solve(int idx,int mask,vector<int>&pp){
        if(idx==n){
            if(mask == full)return 0;
            return 1e9;
        }
        int &ret = dp[idx][mask];
        if(~ret)return ret;
        ret = 1e9;
        ret=min(ret,solve(idx+1,mask,pp));
        ret=min(ret,solve(idx+1,mask|pp[idx],pp)+1);
        return ret;
    }

    void print(int idx,int mask,vector<int>&pp){
        if(mask == full){
           f = ans;
            return ;
        }
        if(idx==n)    return;
        
        int ret = solve(idx,mask,pp);
        if(ret == solve(idx+1,mask,pp)){
            print(idx+1,mask,pp);
        }
        if (ret==solve(idx+1,mask|pp[idx],pp)+1) {
            ans.push_back(idx);
            print(idx+1,mask|pp[idx],pp);
            ans.pop_back();
        }
    }

  
    vector<int> smallestSufficientTeam(vector<string>& req_skills, vector<vector<string>>& people) {
        unordered_map<string,int>mp;
        for(int i = 0 ; i < req_skills.size() ; i++) {
            mp[req_skills[i]]=i;
            full |= (1<<i);
        }

         n = people.size();
        vector<int>pp(n);

        for(int i = 0 ; i < n;i++){
            int cur = 0 ;
            for(auto t : people[i]){
                cur |= (1<<mp[t]);
            }
            pp[i]=cur;
        }
        memset(dp,-1,sizeof dp);
        
        print(0,0,pp);
        return f;
    }
};