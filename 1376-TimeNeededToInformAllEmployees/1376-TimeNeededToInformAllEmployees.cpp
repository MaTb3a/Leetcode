// Last updated: 12/29/2026, 8:23:29 PM
class Solution {
public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        vector<vector<int>> g (n);
        for(int i = 0 ; i < n ;i++){
            if(manager[i]==-1)continue;
            else g[manager[i]].push_back(i);
            
        }
        queue<int>q;
        q.push(headID);
        vector<int>times(n,0);
        times[headID]=informTime[headID];
        while(q.size()){
            int cur = q.front();q.pop();
            for(auto ch : g[cur]){
                q.push(ch);
                times[ch]+=times[cur]+informTime[ch];
            }
        }
        return *max_element(times.begin(),times.end());
    }
};