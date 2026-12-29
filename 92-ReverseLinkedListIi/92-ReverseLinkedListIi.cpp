// Last updated: 12/29/2026, 9:02:29 PM
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* insert(ListNode* root,int val){
        ListNode* newNode = new ListNode(val);
        if(!root)return newNode;
        ListNode* head = root;
        while(root->next)root=root->next;
        root->next = newNode;
        return head;
    }
    ListNode* insertRev(ListNode* root,int val){
        ListNode* newNode = new ListNode(val);
        if(!root)return newNode;
        newNode->next = root;
        return newNode;
    }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode *ans = nullptr;
        ListNode *root = ans;
        int idx = 0;
        while(head){
          idx++;
          if(idx==left)break;
          cout<<idx<<" "<<head->val<<endl;
          ans = insert(ans,head->val);
          head=head->next;
        }
        ListNode *RevList = nullptr;

        while(head){
          RevList = insertRev(RevList,head->val);
          head=head->next;
          if(idx==right)break;
          idx++;
        }
    
        while(RevList){
          ans = insert(ans,RevList->val);
          RevList = RevList->next;
        }

        while(head){
          ans = insert(ans,head->val);
          head=head->next;

        }
        return ans;


        

        
    }
};