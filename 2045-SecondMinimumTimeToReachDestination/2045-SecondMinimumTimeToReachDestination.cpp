// Last updated: 12/29/2026, 8:04:47 PM
class Solution {
public:
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
        vector<vector<int>>g(n+1);
        for(auto edge :edges){
            g[edge[0]].push_back(edge[1]);
            g[edge[1]].push_back(edge[0]);
        }
        const int OO = 0x3f3f3f3f;
        vector<int>dist1(n+1,OO),dist2(n+1,OO);
        queue<pair<int,int>>q;
        q.push({1,1});
        dist1[1] = 0;
        while(q.size()){
          
            auto [node,frq] = q.front();
            q.pop();
            int Ttime;
            if(frq == 1) Ttime = dist1[node];
            else Ttime = dist2[node];
            // red
            if( (Ttime/ change) &1) //x = Ttime % change 
                Ttime += change - ( Ttime % change );
             Ttime +=time; // green

             for(int child : g[node]){
                if(dist1[child] == OO){
                    dist1[child] = Ttime;
                    q.push({child,1});
                }
                else if(dist2[child] == OO  && dist1[child] != Ttime){
                    if(child == n)
                        return Ttime;
                    dist2[child] = Ttime;
                    q.push({child,2});
                }
             }
        }
        return -1;
    }
};