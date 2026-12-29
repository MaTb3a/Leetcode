// Last updated: 12/29/2026, 7:44:27 PM
class Solution {
public:
    bool areSimilar(vector<vector<int>>& mat, int k) {
        vector<deque<int>>v;
        for(auto it : mat){
            deque<int>q(it.begin(),it.end());
            v.push_back(q);
        }
        while(k--){
            for(int i = 0 ; i < mat.size();i++){
                if(i&1){
                    v[i].push_front(v[i].back());
                    v[i].pop_back();
                }
                else{
                    v[i].push_back(v[i].front());
                    v[i].pop_front();
                }
            }
        }
        for(int i = 0 ; i < v.size();i++){
            vector<int>tmp(v[i].begin(),v[i].end());
            if(tmp!=mat[i])return false;
        }
        return true;
    }
};