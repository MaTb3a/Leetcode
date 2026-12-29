// Last updated: 12/29/2026, 8:35:38 PM
class Solution {
public:
    
    vector<string> reorderLogFiles(vector<string>& logs) {
        stable_sort(logs.begin(),logs.end(),[&](string a,string b){
            int i = a.find(' ');
            int j = b.find(' ');

            bool isDigit1 = isdigit(a[i+1]);
            bool isDigit2 = isdigit(b[j+1]);
            if(!isDigit1 && !isDigit2){
                if(a.substr(i+1) != b.substr(j+1))
                    return a.substr(i+1) < b.substr(j+1);
                return a < b;
            }
            if(!isDigit1 && isDigit2)return true;
            return false;

        });
        return logs;
    }
};