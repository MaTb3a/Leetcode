// Last updated: 12/29/2026, 8:41:50 PM
/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    // left right root
    vector<int>v;
    void solve(Node* root){
        if(!root)return;
        for(auto child : root->children)
            solve(child);
        v.push_back(root->val);
    }
    vector<int> postorder(Node* root) {
        solve(root);
        return v;
    }
};