// Last updated: 12/29/2026, 8:05:43 PM
class Solution {
public:
    int solve(char lst,string& answerKey, int k){
        int i = 0 , j = 0 , mx = 0 , n = answerKey.size() , cnt = 0;
        while(true){
            if(i==n)break;
            if(cnt < k || answerKey[i] == lst){
                if(answerKey[i] != lst)cnt++;
                i++;
                mx=max(mx,i-j);
            }
            else {
                if(answerKey[j] != lst)cnt--;
                j++;
            }
        }
        return mx;
    }
    int maxConsecutiveAnswers(string answerKey, int k) {
        return max(solve('T',answerKey, k),solve('F',answerKey, k));

    }
};