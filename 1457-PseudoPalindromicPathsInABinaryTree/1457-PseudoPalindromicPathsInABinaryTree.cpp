// Last updated: 12/29/2026, 8:20:39 PM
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
    int cnt=0;
    void solve(TreeNode* root,bitset<10>mask){
       if(!root)return ;
        int val = root->val;
        mask[val]=~mask[val];
        if(!root->left && !root->right) {cnt+=mask.count() <2;return;}
        solve(root->left,mask);
        solve(root->right,mask);
    }
    int pseudoPalindromicPaths (TreeNode* root) {
        bitset<10>mask= 0;
        solve(root,mask);
        return cnt;
        
    }
};