// Last updated: 12/29/2026, 8:51:34 PM
class Solution {
public:
    vector<int>v;
   
    vector<int> lexicalOrder(int n) {
        int x = 1 ;
        while(v.size() < n){
            v.push_back(x);
            if(x*10<=n)
                x*=10;
            else {
                while(x==n || x%10 == 9)x/=10;
                x++;
            }
        }
    
        return v;
    }
};