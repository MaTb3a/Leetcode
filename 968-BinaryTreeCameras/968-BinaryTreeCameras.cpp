// Last updated: 12/29/2026, 8:34:37 PM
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
/*

*/
class Solution {
public:
    int solve(TreeNode* root,int &cam){
        if(root==NULL)
            return 1;
        int l = solve(root->left,cam);
        int r = solve(root->right,cam);
        
        if(l==0 or r==0){
            cam++;
            return 2;
        }
        if(l==2 or r==2){
            return 1;
        }
        return 0;
    }
    int minCameraCover(TreeNode* root) {
        int ans = 0;
        if(!solve(root,ans))ans++;
        return ans;
    }
};