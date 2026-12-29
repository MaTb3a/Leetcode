// Last updated: 12/29/2026, 8:28:28 PM
class Solution {
public:
    string removeDuplicates(string s, int k) {
        string d="";
        int sz = 0;
        for(int i=0;i<s.size();i++){
            d+=s[i];
            if(!sz && d.size()>1 && d.back()== d[d.size()-2])sz+=2;
            else if(d.size()>1 && d.back()==d[d.size()-2])sz++;
            else sz=0;
            if(sz >= k ){
                int tmp = k;   
                while(tmp--)d.pop_back();
                int idx= d.size()-2;
                sz=0;
                if(idx>=0 && d[idx]==d.back()){
                    sz=2;
                    idx--;
                    while(idx>0 && d[idx]==d.back())sz++,idx--;
                          
                }
                
            }
        }
        return d;
    }
};