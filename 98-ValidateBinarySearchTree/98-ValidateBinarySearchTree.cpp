// Last updated: 12/29/2026, 9:01:51 PM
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
    bool ok =1;
    bool solve(TreeNode* root,long long mn , long long mx){
        if(!root)
            return 1;
        if(root->val > mn && root->val < mx){
            bool left = solve(root->left,mn,root->val);
            bool right = solve(root->right,root->val,mx);
            return left & right;
        }
        else return 0;
    }
    bool isValidBST(TreeNode* root) {
        
        return solve(root,LONG_MIN,LONG_MAX);
    }
};