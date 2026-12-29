// Last updated: 12/29/2026, 8:28:50 PM
class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        int ans = 1e9;
        sort(arr.begin(),arr.end());
        for(int i = 1; i < arr.size();i++)
            ans=min(ans,abs(arr[i] - arr[i-1]));
        vector<vector<int>>v;
        for(int i = 1; i < arr.size();i++)
            if(abs(arr[i] - arr[i-1]) == ans)
                v.push_back({arr[i-1],arr[i]});
        return v;



    }
};