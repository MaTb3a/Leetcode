// Last updated: 12/29/2026, 7:30:45 PM
class Solution {
public:
    inline int solve(int s1,int d1,int s2,int d2){
        int a = s1 + d1 + (s1+d1 >= s2 ? 0 : s2 - (s1+d1)) + d2;
        int b = s2 + d2 + (s2+d2 >= s1 ? 0 : s1 - (s2+d2)) + d1;
        return min(a,b);
    }
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        int ans = 0x3f3f3f3f,n = landStartTime.size(),m = waterStartTime.size();
        for(int i = 0 ; i < n;i++){
            for(int j = 0 ; j < m ;j++){
                ans=min(ans,solve(landStartTime[i],landDuration[i],waterStartTime[j],waterDuration[j]));
            }
        }
       
        return ans;

    }
};