// Last updated: 12/29/2026, 7:52:27 PM
class Solution {
public:
    int mod(int x,int update,int n){
        return (((x+update))+n)%n;
    }
    int closestTarget(vector<string>& words, string target, int startIndex) {
        int ans = 1e9, n = words.size();
       
        int j = startIndex,steps = 0;
        while(steps < n && words[j]!=target)j = mod(j,1,n),steps++;
        if(words[j]==target)ans = min(ans,steps);

        j = startIndex,steps = 0;
        while(steps < n && words[j]!=target)j = mod(j,-1,n),steps++;
        if(words[j]==target)ans = min(ans,steps);
    
        return ans == 1e9 ? -1 : ans;
    }
};