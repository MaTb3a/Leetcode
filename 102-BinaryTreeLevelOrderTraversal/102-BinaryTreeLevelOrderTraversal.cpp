// Last updated: 12/29/2026, 9:01:46 PM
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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>v;
        queue<TreeNode*>q;
        if(root)
            q.push(root);
        
     
        while(q.size()){
            int sz = q.size();
            vector<int>level;
            while(sz--){
                    TreeNode* cur = q.front();q.pop();
                    level.push_back(cur->val);
                    if(cur->left)q.push(cur->left);
                    if(cur->right)q.push(cur->right);
            }
            v.push_back(level);
        }
        return v;
    }
};