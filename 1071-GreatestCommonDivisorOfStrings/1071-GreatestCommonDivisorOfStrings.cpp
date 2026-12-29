// Last updated: 12/29/2026, 8:31:42 PM
class Solution {
public:
    
    string gcdOfStrings(string a, string b) {
            if(a+b != b +a)return "";
            int g = gcd(a.size(),b.size());
            return a.substr(0,g);
        
      
    }
};