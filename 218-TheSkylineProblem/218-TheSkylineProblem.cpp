// Last updated: 12/29/2026, 8:56:07 PM
class Solution {
public:

    static bool cmp( pair<int,int>& a, pair<int,int>& b){
        if (a.first==b.first){
            return (a.second<b.second);
        }else{
            return (a.first<b.first);
        }
    }
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        
        vector<pair<int,int>> skyPoints; 
        for (int i=0; i<buildings.size(); i++){    
            int x=buildings[i][0];
            int y=buildings[i][1];
            int h=buildings[i][2];
            
            skyPoints.push_back( make_pair(x,-1*h) );  
            skyPoints.push_back( make_pair(y,h) );     
        }
        sort(skyPoints.begin(), skyPoints.end(), cmp); 
        
        map<int,int> heights; 
        
        heights[0]=1; 
        int maxHeight=0;
        vector<vector<int>> ans;
        
        for (int i=0;i<skyPoints.size();i++){
            
            int h=skyPoints[i].second;
            int x=skyPoints[i].first;
            
            if (skyPoints[i].second < 0){ 
                
                heights[-1* h]++;
                if (maxHeight!=heights.rbegin()->first){ 
                    maxHeight=heights.rbegin()->first;
                    ans.push_back(vector<int>{x,maxHeight}); 
                }
            }else{ 
                heights[h]--;
                if (heights[h]==0){
                    heights.erase(skyPoints[i].second);
                }
                if (maxHeight!=heights.rbegin()->first){ 
                    maxHeight=heights.rbegin()->first;
                    ans.push_back(vector<int>{x,maxHeight});
                }
            }
            
        }
        return ans;
    }
    
};