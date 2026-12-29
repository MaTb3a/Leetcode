// Last updated: 12/29/2026, 8:36:44 PM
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
    
    TreeNode* CreateNode(int data)
    {
        TreeNode* newNode = new TreeNode();
        if (!newNode) {
            cout << "Memory error\n";
            return NULL;
        }
        newNode->val = data;
        newNode->left = newNode->right = NULL;
        return newNode;
    }

    TreeNode* InsertNode(TreeNode* root, int data)
    {
        if (root == NULL) {
            root = CreateNode(data);
            return root;
        }

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* temp = q.front();
            q.pop();

            if (temp->right != NULL)
                q.push(temp->right);
            else {
                temp->right = CreateNode(data);
                return root;
            }
        }
        return root;
    
    }

    TreeNode* node ;

    void dfs(TreeNode* root){
        if(root == NULL) return ;
        dfs(root->left);
        node = InsertNode(node,root->val);
    //    cout<<root->val<<" ";
        dfs(root->right);
        
    }
    TreeNode* increasingBST(TreeNode* root) {
       dfs(root);
       return node;
    }
};