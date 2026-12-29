// Last updated: 12/29/2026, 7:44:08 PM
class Solution {
public:

    inline int Dij(vector<vector<pair<char,int>>>&adj,char src,char dist){
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pr;
        vector<int>cost(26,0x3f3f3f3f);
        cost[src-'a'] = 0;
        pr.push({0,src-'a'});
        while(pr.size()){
            pair<int,int> node = pr.top();pr.pop();
            if(node.second == dist-'a')return node.first;
            if(cost[node.second] < node.first)
                continue;

            for(pair<int,int> child : adj[node.second]){
                int ch = child.first,chD = child.second;
                if(cost[ch] > chD + node.first){
                    cost[ch] = chD + node.first;
                    pr.push({cost[ch],ch});
                }
            }
        }
        return -1;
    }
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        
        vector<vector<pair<char,int>>>adj(26);
        for(int i = 0 ; i < original.size();i++){
            adj[original[i] - 'a'].push_back({changed[i]-'a',cost[i]});
        }

        long long ans = 0;
        vector<vector<int>>dp(26,vector<int>(26,0x3f3f3f3f));
        for(int i = 0 ; i < source.size();i++){
            int a = source[i], b = target[i];
            if(a == b)continue;
            if(dp[a-'a'][b-'a'] == 0x3f3f3f3f){
                dp[a-'a'][b-'a'] = Dij(adj,a,b);
                if(dp[a-'a'][b-'a'] == -1)return -1;
            }
            ans+=dp[a-'a'][b-'a'];
        }
        return ans;

    }
};