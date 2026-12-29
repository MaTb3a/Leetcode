// Last updated: 12/29/2026, 8:49:16 PM
class Solution {
public:
    int poorPigs(int buckets, int minutesToDie, int minutesToTest) {
        int numberOfRounds = minutesToTest / minutesToDie +1;
        int st = 0 ,ed = 500 ,md,cur=-1;
        while(st<=ed){
            md=(st+ed)/2;
            if(pow(numberOfRounds,md) < buckets)cur=md,st=md+1;
            else ed = md-1;
        }
        return st;
    }
};