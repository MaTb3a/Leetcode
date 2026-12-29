// Last updated: 12/29/2026, 8:15:27 PM
class Solution {
public:
    int countVowelStrings(int n) {
        long long x = n+1;
        
        return (x*(x+1)*(x+2)*(x+3))/24;
    
    }
};