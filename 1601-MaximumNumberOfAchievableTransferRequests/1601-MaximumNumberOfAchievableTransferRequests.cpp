// Last updated: 12/29/2026, 8:16:41 PM
class Solution {
public:
    int maximumRequests(int n, vector<vector<int>>& requests) {
        vector<int>in(n),out(n);
        for(auto t : requests)in[t[1]]++;
        int mx = 0 ;
        for(int i = 0 ; i < (1<<requests.size()) ; i++){
            int mask = i;
            vector<int>curIn = in;
            for(int j = 0 ; j < requests.size() ;j++){
                if(mask & (1<<j)){
                    curIn[requests[j][1]]++;
                    curIn[requests[j][0]]--;
                }
            }
         
            if(curIn == in)
                mx=max(mx,__builtin_popcountl(mask));
        }
        return mx;


    }
};