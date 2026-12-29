// Last updated: 12/29/2026, 8:10:51 PM
class Solution {
public:

    int solve(int n,int k){
        if(n==1)return 0;
        return (solve(n-1,k)+k)%n;
    }
    int findTheWinner(int n, int k) {

        return solve(n,k)+1;
    }
};