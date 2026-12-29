// Last updated: 12/29/2026, 8:55:11 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return LCA(root,p,q);
    }
    TreeNode* LCA(TreeNode* root,TreeNode* p ,TreeNode* q){
        if(root==NULL)
            return root;
        if(p==root or q==root)
            return root;
        TreeNode* l = LCA(root->left,p,q);
        TreeNode* r = LCA(root->right,p,q);
        if(l==NULL)return r;
        if(r==NULL)return l;
        return root;
    }
};