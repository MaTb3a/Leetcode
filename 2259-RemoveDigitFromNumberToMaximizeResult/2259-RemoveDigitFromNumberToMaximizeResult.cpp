// Last updated: 12/29/2026, 7:59:54 PM
class Solution {
public:
    string removeDigit(string number, char digit) {
       vector<string>v;
       for(int i =0;i<number.size();i++){
           if(number[i]==digit){
               string tmp = number;
               tmp.erase(i,1);
               v.push_back(tmp);
           }
       }
        sort(v.begin(),v.end());
        return v.back();
    }
};