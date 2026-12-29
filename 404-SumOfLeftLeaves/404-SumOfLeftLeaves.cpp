// Last updated: 12/29/2026, 8:50:43 PM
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
  
    int sumOfLeftLeaves(TreeNode* root) {
        if(!root)return 0;
        if(root->left && !root->left->right && !root->left->left)
            return sumOfLeftLeaves(root->right)+root->left->val;
        return sumOfLeftLeaves(root->left) + sumOfLeftLeaves(root->right);
    }
};