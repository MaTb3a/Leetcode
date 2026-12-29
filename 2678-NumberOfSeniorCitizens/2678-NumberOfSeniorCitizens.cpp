// Last updated: 12/29/2026, 7:49:12 PM
class Solution {
public:
    int countSeniors(vector<string>& details) {
        int cnt = 0;
        for(string passenger : details)
            cnt+=(stoi(passenger.substr(11,2)) > 60);
        
        return cnt;
    }
};