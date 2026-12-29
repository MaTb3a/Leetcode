// Last updated: 12/29/2026, 8:31:07 PM
class Solution {
public:
    bool parseBoolExpr(string expression) {
        stack<char>stk;
        for(auto ch : expression){
            if(ch != ',' && ch != '(' && ch != ')')stk.push(ch);
            else if(ch == ')'){
                bool OR = false  , AND = true;
                while(stk.top() == 't' || stk.top() == 'f'){
                    OR|=(stk.top() == 't' ? true : false);
                    AND&=(stk.top() == 't' ? true : false);
                    stk.pop();
                }
                char op = stk.top();stk.pop();
                if(op == '&')stk.push(AND ? 't' : 'f');
                else if(op == '|')stk.push(OR ? 't' : 'f');
                else stk.push(AND ? 'f' : 't');
            }
        }
        return stk.top() == 't';
    }
};