// Last updated: 12/29/2026, 8:38:21 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    vector<int>g[501];
    void solve(TreeNode* root){
        if(!root)return;
        if(root->left){
            g[root->val].push_back(root->left->val);
            g[root->left->val].push_back(root->val);
            solve(root->left);
        }
        if(root->right){
            g[root->val].push_back(root->right->val);
            g[root->right->val].push_back(root->val);
            solve(root->right);
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        solve(root);
      
        vector<int>v,dist(501,1e9);
        dist[target->val] = 0;
        queue<int>q;q.push(target->val);
        while(q.size()){
            auto cur = q.front();q.pop();
            if(dist[cur]==k)v.push_back(cur);
            for(auto ch : g[cur]){
                if(dist[ch]==1e9){
                    dist[ch] = dist[cur]+1;
                    q.push(ch);
                }
            }
        }

        return v;
    }   
};