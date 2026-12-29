// Last updated: 12/29/2026, 8:39:56 PM
class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        if(source == target)return 0;
        vector<vector<int>>g(505);
        
        vector<int>ends;
        vector<int>dist(505,1e9);

        queue<int>q;
        for(int i = 0 ; i < routes.size();i++){
            sort(routes[i].begin(),routes[i].end());

            for(int j=i+1;j < routes.size();j++){
                for(auto t : routes[j])
                    if(binary_search(routes[i].begin(),routes[i].end(),t)){
                        g[i].push_back(j);
                        g[j].push_back(i);
                        break;
                    }
                
            }

            for(auto t : routes[i]){
                if(t==source){
                    dist[i] = 0;
                    q.push(i);
                }
                if(t==target)ends.push_back(i);
            }
        }

       
        sort(ends.begin(),ends.end());

        while(q.size()){
            int cur = q.front();q.pop();
            if(binary_search(ends.begin(),ends.end(),cur))return dist[cur]+1;
            for(auto child : g[cur]){
                if(dist[child] > dist[cur]+1){
                    dist[child] = dist[cur] + 1;
                    q.push(child);
                }
            }
        }
        return -1;




        


    }
};