// Last updated: 12/29/2026, 9:00:46 PM
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
          queue<Node*>q;
          if(root)q.push(root);
          while(q.size()){
              Node *nxt = NULL;
              int sz= q.size();
              for(int i = 0 ;i < sz;i++){
                  auto top = q.front();
                  q.pop();
                  top->next = nxt;
                  nxt = top;
                  if(top->right)q.push(nxt->right);
                  if(top->left)q.push(nxt->left);
               }
          }  
        return root;
    }
    
};