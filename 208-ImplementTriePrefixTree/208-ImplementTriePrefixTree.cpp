// Last updated: 12/29/2026, 8:56:48 PM
struct TrieNode{
    bool isWord;
    TrieNode* children[26];
};
class Trie {
    TrieNode* trie;
public:

    Trie() {
        trie = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* cur = trie;
        for(char ch : word){
            if(!cur->children[ch-'a'])
                cur->children[ch-'a'] = new TrieNode();
            cur = cur->children[ch-'a'];
        }
        cur->isWord = true;
    }
    
    bool search(string word) {
        TrieNode* cur = trie;
        for(char ch : word){
            if(!cur->children[ch-'a'])
                return false;
            cur = cur->children[ch-'a'];
        }
        return cur->isWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* cur = trie;
        for(char ch : prefix){
            if(!cur->children[ch-'a'])
                return false;
            cur = cur->children[ch-'a'];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */