# Last updated: 12/29/2026, 9:07:15 PM
# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def removeNthFromEnd(self, head: ListNode | None, n: int) -> ListNode | None:
        l = 0
        cur = head
        while cur:
            cur= cur.next
            l+=1
        l-=n
        cur = head
        if not l:
            return head.next
        while l>1:
            cur = cur.next
            l-=1
        cur.next = cur.next.next
        return head
        
