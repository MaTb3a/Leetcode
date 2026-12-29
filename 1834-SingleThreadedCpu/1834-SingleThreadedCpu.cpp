// Last updated: 12/29/2026, 8:10:19 PM
class Solution {
public:
    
    vector<int> getOrder(vector<vector<int>>& v) {
        int n = v.size();
        vector<int>ans;
        for(int i = 0 ; i < n ; i++)v[i].push_back(i);
        sort(v.begin(),v.end());
        priority_queue<pair<int,int> , vector<pair<int,int>> , greater <pair<int,int>>>pr;
        long long Time = 0;
        int i = 0 ; 
        while(i<n || pr.size()){
            if(pr.empty())
                Time = max(Time,(long long) v[i][0]);
            while(i<n && Time >= v[i][0]){
                pr.push({v[i][1],v[i][2]});
                i++;
            }
            auto [time,idx] = pr.top();
            pr.pop();
            Time+=time;
            ans.push_back(idx);
        }
        return ans;

    }
};

//[1,2],[2,4],[3,2],[4,1]
// 1 2
// 3 2
// 4 1