// Last updated: 12/29/2026, 9:01:50 PM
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
class Solution {
public:
    bool solve(TreeNode* left,TreeNode* right){
        if(!left && !right)return true;
        if(!left || !right || left->val != right->val)return false;
        return solve(left->left,right->right) & solve(left->right,right->left);
    }
    bool isSymmetric(TreeNode* root) {
        return solve(root->left,root->right);
        
    }
};