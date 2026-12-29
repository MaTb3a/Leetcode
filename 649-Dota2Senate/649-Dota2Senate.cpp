// Last updated: 12/29/2026, 8:45:08 PM
class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int>R,D;
        int n = senate.size();
        for(int i = 0 ; i < n ;i++){
            if(senate[i]=='R')R.push(i);
            else D.push(i);
        }
        while(D.size() && R.size()){
            if(D.front() < R.front())D.push(n++);
            else R.push(n++);
            R.pop();D.pop();
            
        }
          return (R.size() > D.size() ?  "Radiant": "Dire");
       
    }
};