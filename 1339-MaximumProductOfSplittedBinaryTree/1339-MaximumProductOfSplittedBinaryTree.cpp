// Last updated: 12/29/2026, 8:24:38 PM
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
    long long sum = 0 ,mx=0;
    long long solve(TreeNode* root){
        if(!root)return 0;
        long long subSum = solve(root->left) + solve(root->right) + root->val;
        mx=max(mx,subSum*(sum-subSum));
        return subSum;
    }
    int maxProduct(TreeNode* root) {
       sum = solve(root);
       solve(root);
       return mx%1000000007;

    }
};