// Last updated: 12/29/2026, 7:47:53 PM
struct robot{
    int idx,health;
    char dir;

    //operator <()
};
bool cmp(robot a,robot b){
    return a.idx < b.idx;
}
class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions) {
        int n = positions.size();
        vector<robot>v(n);
        unordered_map<int,int>idxs;
        for(int i = 0 ; i< positions.size(); i++){
            idxs[positions[i]] = i+1;
            v[i] = {positions[i],healths[i],directions[i]};
        }
        sort(v.begin(),v.end(),cmp);
        stack<robot>stk;
        vector<int>ans(n+1);
        for(int i = 0; i < n ;i++){

            if(v[i].dir == 'L'){
                if(stk.empty())
                    ans[idxs[v[i].idx]] =(v[i].health);
                else {
                    bool equals = false;
                    while(stk.size() && v[i].health >= stk.top().health){
                        if (v[i].health == stk.top().health){
                            stk.pop();
                            equals = true;
                            break;
                        }
                        stk.pop();
                        v[i].health--;
                    }
                    if(!equals){
                        if(stk.size())stk.top().health--;
                        else ans[idxs[v[i].idx]] = (v[i].health);
                    }
                }
            }
            else {
                stk.push(v[i]);
            }
        }
        while(stk.size()){
            ans[idxs[stk.top().idx]] = (stk.top().health);
            stk.pop();
        }

        vector<int>fans;
        for(auto it : ans)
            if(it)fans.push_back(it);
        return fans;
        
    }
};