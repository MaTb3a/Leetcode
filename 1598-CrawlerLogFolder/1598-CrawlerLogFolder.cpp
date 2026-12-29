// Last updated: 12/29/2026, 8:16:43 PM
class Solution {
public:
    int minOperations(vector<string>& logs) {
        int dir = 0;
        for(auto log : logs){
            if(log == "../"){
                if(dir)dir--;
            }
            else if(log != "./")
                dir++;
        }
        return dir;
    }
};