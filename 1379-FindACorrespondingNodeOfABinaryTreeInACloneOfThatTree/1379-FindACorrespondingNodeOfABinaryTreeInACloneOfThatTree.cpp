// Last updated: 12/29/2026, 8:23:14 PM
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
    TreeNode* ans=NULL;
     void solve(TreeNode* root,TreeNode* target){
         if(!root)return ;
          if(root->val== target->val)ans=root;
         solve(root->left,target);
         solve(root->right,target);
     }
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        solve(cloned,target);
        return ans;
    }
};