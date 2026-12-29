// Last updated: 12/29/2026, 7:44:32 PM
class Solution {
public:
    int maximizeSquareHoleArea(int n, int m, vector<int>& hBars, vector<int>& vBars) {
        int mx1 = 0,mx2 = 0,cnt = 0,lst = 1;
        sort(hBars.begin(),hBars.end());
        sort(vBars.begin(),vBars.end());
        for(auto it : hBars){
            if(lst == it-1)cnt++;
            else cnt = 1;
            mx1=max(mx1,cnt);
            lst = it;
        }
        // if(lst == n-1){
        //     cnt++;
        //     mx1=max(mx1,cnt);
        // }
        cnt = 0,lst = 1;
        for(auto it : vBars){
            if(lst == it-1)cnt++;
            else cnt = 1;
            mx2=max(mx2,cnt);
            lst = it;
        }
        // if(lst == m-1){
        //     cnt++;
        //     mx2=max(mx2,cnt);
        // }
        cout<<mx1<<" "<<mx2<<'\n';
        return (1+min(mx1,mx2))*(1+min(mx1,mx2));
    }
};