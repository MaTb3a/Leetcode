// Last updated: 12/29/2026, 8:48:17 PM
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
    unordered_map<int,int>mp;
    void solve(TreeNode* root){
        if(!root)return;
        mp[root->val]++;
        if(root->right)
            solve(root->right);
        if(root->left)
            solve(root->left);
    }
    vector<int> findMode(TreeNode* root) {
        solve(root);
        int mx = 0;
        for(auto t : mp)mx=max(mx,t.second);
        vector<int>v;
        for(auto t : mp)if(mx==t.second)v.push_back(t.first);
        return v;
    }
};