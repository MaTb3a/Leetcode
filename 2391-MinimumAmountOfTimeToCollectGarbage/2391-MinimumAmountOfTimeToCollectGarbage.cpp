// Last updated: 12/29/2026, 7:56:09 PM
class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int ans = 0;
        int n = garbage.size();
        vector<int>G(n),P(n),M(n);
        int LastG = 0,LastM = 0,LastP = 0;
        for(int i = 0 ; i < garbage.size();i++){
            for(auto t : garbage[i]){
                if(t=='G')G[i]++,LastG = i;
                else if(t=='M')M[i]++,LastM=i;
                else P[i]++,LastP=i;
            }
        }
        for(int i = 0 ; i < LastG;i++) ans+=travel[i]+G[i];ans+=G[LastG];
        for(int i = 0 ; i < LastM;i++) ans+=travel[i]+M[i];ans+=M[LastM];
        for(int i = 0 ; i < LastP;i++) ans+=travel[i]+P[i]; ans+=P[LastP];

        return ans;

    }
};