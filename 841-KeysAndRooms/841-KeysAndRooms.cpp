// Last updated: 12/29/2026, 8:39:01 PM
class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        queue<int>q;q.push(0);
        vector<int>vis(rooms.size());
        vis[0]=1;
        while(q.size()){
            int p = q.front();q.pop();
            for(auto t : rooms[p]){
                if(!vis[t]){
                    vis[t]=1;
                    q.push(t);
                }
            }
        }
        for(auto t : vis)if(!t)return 0 ;
        return 1;
        
    }
};