// Last updated: 12/29/2026, 8:47:26 PM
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
    ListNode* createNode(int v){
        ListNode* cur = new ListNode();
        cur->val = v;
        cur->next = nullptr;
        return cur;
    }
    ListNode* swapNodes(ListNode* head, int k) {
        vector<int>v;
        while(head != nullptr){
            v.push_back(head->val);
            head = head->next;
        }
        swap(v[k-1],v[v.size()-k]);
        ListNode* ans = createNode(v[0]);
        ListNode* tail = ans;
        for(int i = 1 ; i < v.size() ;i++){
            tail->next = createNode(v[i]);
            tail = tail->next;
        }
        return ans;
    }
};