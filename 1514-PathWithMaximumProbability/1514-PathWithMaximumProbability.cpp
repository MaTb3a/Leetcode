// Last updated: 12/29/2026, 8:28:20 PM
class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
            vector<double>maxProbl(n);
            maxProbl[start_node] = 1;

            for(int i = 0 ; i < n-1;i++){
                bool update = false;
                for(int j = 0 ; j < edges.size();j++){
                    int u = edges[j][0];
                    int v = edges[j][1];
                    double curP = succProb[j];
                    if(maxProbl[v] < maxProbl[u] * curP)
                        maxProbl[v] = maxProbl[u] * curP,update = true;
                     if(maxProbl[u] < maxProbl[v] * curP)
                        maxProbl[u] = maxProbl[v] * curP,update = true;
                }
                if(!update)break;
            }
            return maxProbl[end_node];
     
    }
};