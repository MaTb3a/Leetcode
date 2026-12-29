// Last updated: 12/29/2026, 9:01:11 PM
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
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(!root)return false;
        if(targetSum==root->val && !root->left && !root->right)return true;
        bool ret = 0;
        ret |=hasPathSum(root->left,targetSum-root->val);
        ret |=hasPathSum(root->right,targetSum-root->val);
        return ret;
    }
};