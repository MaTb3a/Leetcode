// Last updated: 12/29/2026, 7:54:19 PM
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
    int depth[100001],preProcessing[100001]; // -> dp
    int calcDepth(TreeNode* root){
        if(!root)
            return -1;
         if(depth[root->val] != -1)return depth[root->val];
         return depth[root->val]  = max(calcDepth(root->left), calcDepth(root->right)) +1;
    }
    void dfs(TreeNode* root,int curDepth,int mxDepth){
        if(!root)
            return ;
        preProcessing[root->val] = mxDepth;
        dfs(root->left,curDepth+1,  max( mxDepth , curDepth + calcDepth(root->right)+1 ));
        dfs(root->right,curDepth+1,  max( mxDepth , curDepth + calcDepth(root->left)+1 ));
    }

    vector<int> treeQueries(TreeNode* root, vector<int>& q) {
        memset(depth,-1,sizeof depth);
        dfs(root,0,0);
         vector<int> ans(q.size());
         for(int i = 0 ; i < q.size();i++)
            ans[i] = preProcessing[q[i]];
        return ans;
    }
};