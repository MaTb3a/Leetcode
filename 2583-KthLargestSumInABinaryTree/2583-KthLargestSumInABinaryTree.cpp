// Last updated: 12/29/2026, 7:51:13 PM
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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        queue<TreeNode*>q;
        q.push(root);
        priority_queue<long long>pr;// top  10 9 8 7 
        while(q.size()){
            int sz = q.size();// 1 2 4 
            long long sum = 0;
            while(sz--){
                TreeNode* cur = q.front(); q.pop();
                sum+=cur->val;
                if(cur->left)q.push(cur->left);
                if(cur->right)q.push(cur->right);
            }
            pr.push(-sum);
            if(pr.size() > k)pr.pop();
        }
        if(k > pr.size())return -1;
        return -pr.top();

    }
};