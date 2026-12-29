// Last updated: 12/29/2026, 8:28:49 PM
class Solution {
public:
    
    int par[100005];
    int find(int u){
        if(par[u]==u)return u;
        return par[u]=find(par[u]);
    }
    
    void link(int u,int v){
        u =find(u); v=find(v);
        if(u==v)return ;
        par[v]=u;
    }
    
    void solve(string &s , set<int>st){
        string tmp="";
        for(auto t : st)tmp+=s[t];
        sort(tmp.begin(),tmp.end());
        int idx=0;
        for(auto t : st){
            s[t] = tmp[idx++];
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        
        for(int i=0;i<n;i++)par[i]=i;
        
        map<int,set<int>>mp;

        
        for(auto t : pairs){
            link(t[0],t[1]);
        }
        
        
      
        for(int i=0;i<n;i++)mp[find(i)].insert(i);
        
        for(auto t : mp)solve(s,t.second);
        
   
        return s;

        
        
    }   
};