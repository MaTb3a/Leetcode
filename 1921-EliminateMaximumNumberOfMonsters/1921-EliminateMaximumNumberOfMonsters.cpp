// Last updated: 12/29/2026, 8:08:04 PM
class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        vector<double>time(dist.size());

        for(int i = 0 ; i < dist.size();i++)
           time[i] = (1.0)*dist[i] / speed[i];

        sort(time.begin(),time.end());
        int cnt = 0;
         for(int i = 0 ; i < dist.size() ;i++){
             if(time[i] <= i)break;
             cnt++;
        }
        return cnt;
    }
};