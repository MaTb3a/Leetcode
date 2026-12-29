// Last updated: 12/29/2026, 8:46:05 PM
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
class Solution 
{
public:
    string tree2str(TreeNode* root) 
    {
        string sh="";
        if(root==NULL)
            return "";
        sh+=to_string(root->val);
        if(root->left)
            sh+="("+tree2str(root->left)+")";
        if(root->left==NULL&&root->right)
            sh+="()";
        if(root->right)
            sh+="("+tree2str(root->right)+")";
        return sh;
    }
};