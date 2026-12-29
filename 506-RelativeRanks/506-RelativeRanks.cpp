// Last updated: 12/29/2026, 8:48:10 PM
class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) 
    {
        vector<int>v;
        vector<string>vec;
        map<int, string>mp;
        for(int i=0; i<score.size(); i++)
            v.push_back(score[i]);
        sort(score.begin(), score.end(), greater<>());
        for(int i=0; i<score.size(); i++)
            mp[score[i]]=to_string(i+1);
        mp[score[0]]="Gold Medal";
        if(score.size()>=2)
            mp[score[1]]="Silver Medal";
        if(score.size()>=3)
            mp[score[2]]="Bronze Medal";
        for(int i=0; i<v.size(); i++)
            vec.push_back(mp[v[i]]);
        return vec;
    }
};