// Last updated: 12/29/2026, 8:57:54 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class BSTIterator {
public:
    stack<TreeNode*>stk;
    BSTIterator(TreeNode* root) {
        dfs(root);
    }
    void dfs (TreeNode *cur){
        if(cur != NULL){
            stk.push(cur);
            dfs(cur->left);
        }
    }
    int next() {
        TreeNode* cur = stk.top();
        stk.pop();
        dfs(cur->right);
        return cur->val;
        
    }
    
    bool hasNext() {
        return !stk.empty();
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */