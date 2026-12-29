// Last updated: 12/29/2026, 8:21:26 PM
class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string>v;
        int idx = 0;
        for(int i = 1;i<=n;i++){
            
                v.push_back("Push");
            if(idx<target.size() && i!=target[idx])
                v.push_back("Pop");
            else idx++;
            if(idx>=target.size())break;
        }
    return v;
    }
};