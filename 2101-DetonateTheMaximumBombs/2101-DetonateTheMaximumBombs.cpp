// Last updated: 12/29/2026, 8:03:35 PM
class Solution {
public:
    double dist(int x1, int y1, int x2, int y2){
        return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2) * 1.0);
    }
    int BFS(int idx, vector<vector<int>>& bombs){
        int n = bombs.size(),cnt = 1;
        vector<int>vis(n);
        vis[idx]=1;
        queue<vector<int>>q;
        q.push(bombs[idx]);
        while(q.size()){
            auto node = q.front();q.pop();
            for(int i = 0 ; i < n ; i++){
                if(!vis[i] && node[2] >= dist(node[0],node[1],bombs[i][0],bombs[i][1])){
                    vis[i] = 1;cnt++;
                    q.push(bombs[i]);
                }
            }
        }
        return cnt;
    }
    int maximumDetonation(vector<vector<int>>& bombs) {
        int mx = 0;
        for(int i = 0 ; i <bombs.size();i++){
            mx=max(mx,BFS(i,bombs));
        }
        return mx;
         
    }
};