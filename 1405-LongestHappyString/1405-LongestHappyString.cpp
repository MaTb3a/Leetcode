// Last updated: 12/29/2026, 8:28:53 PM
class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        priority_queue<pair<int,char>>pr;
        if(a)pr.push({a,'a'});
        if(b)pr.push({b,'b'});
        if(c)pr.push({c,'c'});
        string ans;
        while(pr.size()){
             auto [cnt1,x] = pr.top();  pr.pop();
            if(ans.size() > 1  && ans.back() == x && ans[ans.size()-2] == x){
                if(pr.empty())break;
                auto [cnt2,y] = pr.top();  pr.pop();
                ans+=y;cnt2--;
                if(cnt2)pr.push({cnt2,y});

                pr.push({cnt1,x});
            }
            else {
                ans+=x;cnt1--;// cc
                if(cnt1)pr.push({cnt1,x});
            }
            
        }
        return ans;
    }
};