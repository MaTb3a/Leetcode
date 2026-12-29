// Last updated: 12/29/2026, 8:47:15 PM
class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        // 24 * 60 = 1440 
        int n = timePoints.size();
        vector<bool>v(1440);
        for(int i = 0 ; i < n ; i++){
            int h = (timePoints[i][0]-'0') * 10 + (timePoints[i][1]-'0');
            int m = (timePoints[i][3]-'0') * 10 + (timePoints[i][4]-'0');
            if(v[m + h*60])return 0;
            v[m + h*60] = true;
        }

        int ans = 1440 , pre = -1 , first = -1;
        for(int i = 0 ; i < 1440 ;i++){
            if(!v[i])continue;
            if(first == -1)first = i;
            if(pre != -1)ans = min(ans,i - pre);
            pre = i;
        }
        return min(ans,1440 - pre + first);

    }
};