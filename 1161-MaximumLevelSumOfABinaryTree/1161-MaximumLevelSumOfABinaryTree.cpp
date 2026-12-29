// Last updated: 12/29/2026, 8:32:26 PM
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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        int level = 0 , ans = -1 , mx = -1e9;
        while(q.size()){
            int sz = q.size();
            int sum = 0;
            level++;
            while(sz--){
                TreeNode* cur = q.front(); q.pop();
                sum = sum + cur->val;
                if(cur->left)q.push(cur->left);
                if(cur->right)q.push(cur->right);
            }
            if(sum>mx){mx = sum;ans=level;}
        }
        return ans;
    }
};