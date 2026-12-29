// Last updated: 12/29/2026, 8:19:23 PM
class Solution 
{
public:
    bool isPathCrossing(string path) 
    {
        int x=0, y=0, n=path.size();
        vector<pair<int, int>>v;
        v.push_back({0, 0});
        for(int i=0; i<n; i++)
        {
            if(path[i]=='N')
                x++;
            else if(path[i]=='S')
                x--;
            else if(path[i]=='E')
                y++;
            else if(path[i]=='W')
                y--;
            pair<int, int>p={x, y}; 
            auto it=find(v.begin(), v.end(), p); 
            if(it!=v.end())
                return 1;  
            v.push_back(p);
        }
        return 0;
    }
};