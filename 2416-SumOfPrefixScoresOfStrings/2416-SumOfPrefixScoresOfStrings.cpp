// Last updated: 12/29/2026, 7:55:29 PM
struct TrieNode{
    TrieNode* child[26];
    int cnt = 0;
};
class Trie{
    TrieNode trie;
public:
   
    // insert
    void insert(string &s){
        auto node = &trie;
        for(char ch : s){ // abcl
            int idx = ch - 'a';
            if(!node->child[idx])
               node->child[idx] = new TrieNode();
            node = node->child[idx];
            node->cnt++;
        }
    }

    // getScore
    int getScore(string &s){
        auto node = &trie;
        int score = 0;
        for(char ch : s){ // abcl
            int idx = ch - 'a';
            node = node->child[idx];
            score+=node->cnt;
        }
        return score;
    }

};
class Solution {
public:
    vector<int> sumPrefixScores(vector<string>& words) {
       Trie trie;
       for(string word : words)
         trie.insert(word);

        int n = words.size();
        vector<int>v(n);
       for(int i = 0 ; i < n;i++)
            v[i] = (trie.getScore(words[i]));
        return v;
    }
};