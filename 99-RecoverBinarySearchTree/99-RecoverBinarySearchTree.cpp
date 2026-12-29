// Last updated: 12/29/2026, 9:01:47 PM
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
    void dfs(TreeNode* root,vector<int>&v){
        if(root==NULL)return;
        dfs(root->left,v);
        v.push_back(root->val);
        dfs(root->right,v);
    }
    void solve(TreeNode *root,int f , int s){
          if(root==NULL)return ;
          solve(root->left,f,s);
          if(root->val == f)
              root->val = s;
          else if(root->val == s)
              root->val = f;
        solve(root->right,f,s);
    }
    void recoverTree(TreeNode* root) {
        vector<int>v;
        dfs(root,v);
        int pre=v[0];
        int first = NULL,second = NULL;
        for(int i=1;i<v.size();i++){
            if(v[i] < pre && first == NULL)
                first=pre;
            if(v[i] < pre && first != NULL)
                second = v[i];
            pre = v[i];
        }
        solve(root,first,second);
        
    }
};