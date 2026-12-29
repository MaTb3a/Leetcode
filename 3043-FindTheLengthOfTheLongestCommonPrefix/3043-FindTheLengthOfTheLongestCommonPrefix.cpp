// Last updated: 12/29/2026, 7:42:24 PM
struct TrieNode {
    TrieNode* child[10];
    bool isLeaf;
}*trie;

class Solution {
public:
    void insert(string x){
        TrieNode *start = trie;
        for(int i = 0 ; i < x.size();i++){
            int d = x[i]-'0';
            if(!start->child[d]){
                start->child[d] = new TrieNode();
            }
            start = start->child[d];
        }
        start->isLeaf = true;
    }
    int check(string x){
        TrieNode *cur = trie;
        int cnt = 0;
        for(int i = 0 ; i < x.size();i++){
            int d = x[i]-'0';
            if(!cur->child[d])break;
            cur = cur->child[d];
            cnt++;
      
        }
        return cnt;
    }
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        trie = new TrieNode();

        for(int x : arr1)insert(to_string(x));
        int ans = 0;
        for(int x : arr2)ans = max(ans,check(to_string(x)));
        return ans;
    }
};