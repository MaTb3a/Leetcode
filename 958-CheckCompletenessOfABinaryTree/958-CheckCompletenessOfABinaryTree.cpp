// Last updated: 12/29/2026, 8:35:00 PM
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
    
    bool isCompleteTree(TreeNode* root) {
         bool notFound = false;
         queue<TreeNode*>q;
         q.push(root);
         while(q.size()){
            auto cur = q.front();
            q.pop();
           
            if(cur->left){
                if(notFound)return false;
                else 
                    q.push(cur->left);
            }
            else notFound = true;

            if(cur->right){
                if(notFound)return false;
                q.push(cur->right);
            }
            else notFound = true;
            
         }
         return true;
    }
};