// Last updated: 12/29/2026, 9:07:21 PM
class Solution {
public:
    bool isValid(string s) {
        stack<char>stk;
        for(auto t : s){
            if(t=='(' || t=='{' ||t=='[')stk.push(t);
            else {
                if(stk.empty())return false;
                if(stk.top() == '(' && t==')')stk.pop();
                else if(stk.top() == '[' && t==']')stk.pop();
                else if(stk.top() == '{' && t=='}')stk.pop();
                else break;
            }
        }
        return stk.empty();
    }
};