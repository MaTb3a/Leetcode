# Last updated: 12/29/2026, 9:07:09 PM
# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def mergeTwoLists(self, list1: Optional[ListNode], list2: Optional[ListNode]) -> Optional[ListNode]:
        head = ListNode() # val = 0 , next = None
        cur = head
        while list1 and list2:
            if list1.val < list2.val:
                cur.next = ListNode(list1.val,None)
                list1 = list1.next
            else:
                cur.next = ListNode(list2.val,None)
                list2 = list2.next
            cur = cur.next
        
        cur.next = list1 if list1 else list2
       

        return head.next

