// Last updated: 12/29/2026, 8:41:33 PM
class Solution {
public:
    int frq[1000];
    int numRabbits(vector<int>& answers) {
        int cnt=0;
        for(int x: answers)
            cnt+=(frq[x]++%(x+1)==0)*(x+1);
        return cnt;
    }
};