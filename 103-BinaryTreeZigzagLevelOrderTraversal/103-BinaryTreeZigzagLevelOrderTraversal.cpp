// Last updated: 12/29/2026, 9:01:30 PM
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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(!root)return {};
        bool left = true;
        deque<TreeNode*>dq;
        vector<vector<int>>v;
        dq.push_back(root);
        while(dq.size()){
            if(left){
                vector<int>tmp;
                int sz = dq.size();
                while(sz--){
                    auto cur = dq.front();dq.pop_front();
                    tmp.push_back(cur->val);
                    if(cur->left)dq.push_back(cur->left);
                    if(cur->right)dq.push_back(cur->right);
                }
                v.push_back(tmp);
            }
            else {
                vector<int>tmp;
                int sz = dq.size();
                while(sz--){
                    auto cur = dq.back();dq.pop_back();
                    tmp.push_back(cur->val);
                    if(cur->right)dq.push_front(cur->right);
                    if(cur->left)dq.push_front(cur->left);
                   
                }
                v.push_back(tmp);
            }
            left = !left;
        }
        return v;
    }
};