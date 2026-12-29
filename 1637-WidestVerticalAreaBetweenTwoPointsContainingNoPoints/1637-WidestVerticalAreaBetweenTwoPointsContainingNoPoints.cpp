// Last updated: 12/29/2026, 8:16:02 PM
class Solution 
{
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) 
    {
        vector<int>v;
        int n=points.size();
        for(int j=0; j<n; j++)
            v.push_back(points[j][0]);
        sort(v.begin(), v.end(), greater<>());
        int mx=INT_MIN;
        //for(auto vv:v)
            //cout<<vv<<endl;
        for(int i=0; i<n-1; i++)
            mx=max(mx, v[i]-v[i+1]);
        return mx;
    }
};