// Last updated: 12/29/2026, 8:25:35 PM
class Solution {
public:
    int numberOfSteps(int num) {
        int cnt=0;
       while(num){
           if(num&1)num--;
           else num/=2;
           cnt++;
           }
       return cnt;
    }
};