// Last updated: 12/29/2026, 8:15:41 PM
class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int>ans(n);
        if(!k)
            return ans;
        int sum =0;
        for(int j = 1 ; j <= abs(k) ;j++)
            sum+=(k > 0) ? code[j] : code[(-j+n)%n];
        ans[0] = sum;
        for(int i = 1 ; i < n;i++){
                if(k > 0){
                    sum -= code[i];
                    sum += code[(i+k)%n];
                }
                else  {
                    sum -= code[(i+k-1+n)%n];
                    sum += code[i-1];
                }
                ans[i] = sum;
        }
        return ans;
    }
};