// Last updated: 12/29/2026, 8:51:55 PM
/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        long long l=1,r=n,md,cur=-1;
        while(l<=r){
            md=(l+r)/2;
            if(guess(md)==-1){
                r=md-1;
            }
            else if(guess(md)==1){
                l=md+1;
            }
            else  {
                cur=md;
                break;
            }
        }
        return cur;
    }
};