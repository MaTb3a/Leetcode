// Last updated: 12/29/2026, 9:07:19 PM
class Solution {
public:

        vector<vector< char>> keys = {
                                { 'a','b','c' }, { 'd','e','f' }, { 'g','h','i' }, { 'j','k','l' }, 
                                { 'm','n','o' }, { 'p','q','r','s' }, { 't','u','v' }, { 'w','x','y','z' }
                               };
    

    vector<string> ans;
     
    void solve (string digits,int start,int end,string tmp)
    {
        
        if(start>=end)
        {
            ans.push_back(tmp);
            return;
        }
        
    
        for(char x : keys[digits[start]-'2'])
        {
            
         solve(digits,start+1,digits.size(
             
         ),tmp+x);
        }
    }
        
    vector<string> letterCombinations(string digits) 
    {
    
    if(digits=="")
            return ans;
    
        solve (digits,0,digits.size(),"");
        return ans;
    }
    
};