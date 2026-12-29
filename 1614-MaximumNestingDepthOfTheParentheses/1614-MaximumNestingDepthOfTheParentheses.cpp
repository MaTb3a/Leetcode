// Last updated: 12/29/2026, 8:16:25 PM
class Solution {
public:
    int maxDepth(string s) {
        int open = 0,mx = 0;
        for(auto t : s){
            if(t=='(')open++;
            if(t==')')open--;
            mx=max(mx,open);
        }
        return mx;
    }
};