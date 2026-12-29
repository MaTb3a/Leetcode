// Last updated: 12/29/2026, 8:26:25 PM
class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& gr) {
      int sz=gr.size();
        vector<pair<int, int>>v(sz);
        for(int i=0; i<sz; i++)
        v[i]={gr[i], i};
        sort(v.begin(), v.end());
        vector<vector<int>>ans;
        vector<int>temp;
        for(int i=0; i<sz; i++)
        {
           temp.push_back(v[i].second);//5 3 
           if(temp.size()==v[i].first)//1 3 3 3 3 3 3
           {
               ans.push_back(temp);//5
               temp.clear();
           }
        }
        return ans;


    }
};