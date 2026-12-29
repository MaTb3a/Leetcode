// Last updated: 12/29/2026, 7:41:36 PM
struct TrieNode {
    int child[26];
    int len, idx;
    TrieNode() :len(-1),idx(-1){
        memset(child,-1,sizeof child);
    }
   
};
vector<TrieNode>arena;
int newNode(){
    arena.emplace_back();
    return arena.size() - 1;
}


void insert(string &s,int i){
    int curIdx = 0;

    int n = s.size();
    for(int j = n-1; j >=0 ;j--){
        int c = s[j] - 'a';
        if(arena[curIdx].child[c] == -1){
            arena[curIdx].child[c] = newNode();
        }

        if(arena[curIdx].len == -1){
        arena[curIdx].len = s.size();arena[curIdx].idx = i;
        }
        else {
            if(s.size() < arena[curIdx].len) arena[curIdx].len = s.size(),arena[curIdx].idx = i;
            else if(s.size() == arena[curIdx].len) arena[curIdx].idx = min(arena[curIdx].idx,i);
        }
        curIdx = arena[curIdx].child[c];
    }

    if(arena[curIdx].len == -1){
        arena[curIdx].len = s.size();arena[curIdx].idx = i;
    }
    else {
        if(s.size() < arena[curIdx].len) arena[curIdx].len = s.size(),arena[curIdx].idx = i;
        else if(s.size() == arena[curIdx].len) arena[curIdx].idx = min(arena[curIdx].idx,i);
    }
}


int search(string &s){
    int curIdx = 0;
    int n = s.size();
    for(int j = n-1; j >=0 ;j--){
        int c = s[j] - 'a';
        if(arena[curIdx].child[c]!= -1)
            curIdx = arena[curIdx].child[c];
        else 
            break;
    }
    return arena[curIdx].idx;
}
class Solution {
public:
    vector<int> stringIndices(vector<string>& wordsContainer, vector<string>& wordsQuery) {
        arena.clear();
        arena.reserve(500001);
        newNode();
        int n = wordsContainer.size();
        int m = wordsQuery.size();
        for(int i = 0 ;i < n;i++)
            insert(wordsContainer[i],i);
        
        vector<int>v(m);
        
        for(int i = 0 ; i < m;i++)
            v[i] = search(wordsQuery[i]);
        return v;

        
    }
};