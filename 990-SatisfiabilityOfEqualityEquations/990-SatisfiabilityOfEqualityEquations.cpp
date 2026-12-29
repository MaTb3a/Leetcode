// Last updated: 12/29/2026, 8:33:41 PM
class Solution {
public:
int dsu[26];
    int find(int u){
        return dsu[u] == u ? u : find(dsu[u]);
    }
    void Union(int x, int y){
        dsu[find(x)] = dsu[find(y)];
    }
    bool equationsPossible(vector<string>& equations) {
        for(int i = 0; i < 26; i++) dsu[i] = i;
        for(string t : equations)
            if(t[1] == '=') Union(t[0]-'a', t[3]-'a');
        for(string t : equations)
            if(t[1] == '!')
                if(find(t[0]-'a') == find(t[3]-'a')) return false;
        return true;
    }
};