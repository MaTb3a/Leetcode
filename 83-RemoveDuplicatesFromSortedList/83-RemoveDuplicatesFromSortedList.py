# Last updated: 12/29/2026, 9:02:56 PM
# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def deleteDuplicates(self, head: ListNode | None) -> ListNode | None:
        l = r = head
        if not head:
            return head
        r = r.next
        while r:
            if r.val != l.val:
                l.next = r
                l = l.next
            r = r.next
        l.next= None
        return head
        
         
                
                