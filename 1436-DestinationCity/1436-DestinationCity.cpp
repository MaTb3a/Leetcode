// Last updated: 12/29/2026, 8:21:31 PM
class Solution 
{
public:
    string destCity(vector<vector<string>>& paths) 
    {
        map<string, int>mp;
        string sh="";
        for(int i=0; i<paths.size(); i++)
            for(int j=0; j<paths[0].size()-1; j++)
                mp[paths[i][j]]++;
        for(int i=0; i<paths.size(); i++)
            for(int j=0; j<paths[0].size(); j++)
                if(!mp[paths[i][j]])
                    sh=paths[i][j];
        return sh;
    }
};