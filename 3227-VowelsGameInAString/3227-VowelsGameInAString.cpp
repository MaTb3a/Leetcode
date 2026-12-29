// Last updated: 12/29/2026, 7:39:35 PM
class Solution {
public:
    bool doesAliceWin(string s) {
         int vowels = 0;
         for(char ch : s){
            if(ch == 'a' || ch =='e' || ch =='i' || ch =='o' || ch =='u')vowels++;
         }
         return vowels;

        
    }
};