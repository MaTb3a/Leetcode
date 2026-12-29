// Last updated: 12/29/2026, 8:29:57 PM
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
    int depth(TreeNode* root){
        if(!root)return 0;
        return max(depth(root->left),depth(root->right))+1;
    }
    int sum=0;
    void solve(TreeNode* root,int k){
        if(!root)return ;
        if(!k){
            sum+=root->val;
            return ;
        }
        solve(root->right,k-1);
        solve(root->left,k-1);
    }
    int deepestLeavesSum(TreeNode* root) {
        int h = depth(root);
        solve(root,h-1);
        return sum;
        return h;
    }
};