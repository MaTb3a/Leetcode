// Last updated: 12/29/2026, 8:15:02 PM
class Solution {
public:
    static bool cmp(vector<int>a,vector<int>b){
        if(a[1] - a[0] == b[1] - b[0]){
            if(a[1] == b[1])
                return a[0] < b[0];
            return a[1] > b[1];
        }
        return (a[1] - a[0]) > (b[1] - b[0]);
    }
    bool ok(int md,vector<vector<int>>& tasks){
        for(auto &it : tasks){
            if(md < it[1])return false;
            md-=it[0];
        }

        return true;
    }
    int minimumEffort(vector<vector<int>>& tasks) {
        sort(tasks.begin(),tasks.end(),cmp);
        // for(auto it : tasks)
        //     // cout<<it[0]<<" "<<it[1]<<"\n";
        int st = 1, ed = 1e9,cur = -1,md;
        while(st<=ed){
            md = (st+ed ) /2 ;
            if(ok(md,tasks)){
                cur = md;
                ed = md-1;
            }
            else st = md+1;
        }
        return cur;
    }
};