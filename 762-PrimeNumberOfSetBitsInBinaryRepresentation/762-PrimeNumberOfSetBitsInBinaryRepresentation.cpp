// Last updated: 12/29/2026, 8:42:09 PM
class Solution {
public:
    bool prime(int x){
        if (x < 2)return false;
        for(int i = 2 ; i * i <= x; i++)
            if(x%i == 0)
                return false;
        return true;
    }
    int ones(int x){
        int cnt = 0;
        while(x){
            cnt+=x&1;
            x>>=1;
        }
        return cnt;
    }
    int countPrimeSetBits(int left, int right) {
        int cnt = 0;
        for(int i = left; i <= right; i++){
            cnt+=prime(ones(i));
        }
        return cnt;
    }
};