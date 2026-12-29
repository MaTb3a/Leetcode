// Last updated: 12/29/2026, 8:08:30 PM
class Solution {
public:
    bool sumGame(string num) {
        long long l = 0,lq = 0 ,r = 0,rq = 0;
        int n = num.size();
        for(int i = 0 ; i < n ;i++){
            if( i < n /2 ){
                if(num[i] == '?')lq++;
                else l+=num[i]-'0';
            }
            else {
                if(num[i] == '?')rq++;
                else r+=num[i]-'0';
            }
        }
        
    
        return ((lq+rq)&1) || ((l -r )*2!= (rq - lq)* 9 );

    }
};