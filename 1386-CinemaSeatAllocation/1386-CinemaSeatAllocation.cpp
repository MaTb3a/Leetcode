// Last updated: 12/29/2026, 8:23:33 PM
class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        map<int,set<int>>mp;
        for(auto it : reservedSeats)
            mp[it[0]].insert(it[1]);
        
        int cnt = 0,traced = mp.size()*2;
        for(auto it : mp){
            bool getAll = true;
            for(int i = 2 ; i <= 9;i++)getAll&=!it.second.count(i);
            if(getAll){
                cnt+=2;continue;
            }
            bool getOne = true;
            for(int i = 2 ;i <= 5;i++)getOne&=!it.second.count(i);
            if(getOne){
                cnt++;continue;
            }
            getOne = true;
            for(int i = 4 ;i <=7;i++)getOne&=!it.second.count(i);
            if(getOne){
                cnt++;continue;
            }
            getOne = true;
            for(int i = 6 ;i <= 9;i++)getOne&=!it.second.count(i);
            cnt+=getOne;
        }
        return n*2 - traced + cnt;
    }
};