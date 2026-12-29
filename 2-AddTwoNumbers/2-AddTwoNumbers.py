# Last updated: 12/29/2026, 9:08:19 PM
# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def addTwoNumbers(self, l1: ListNode | None, l2: ListNode | None) -> ListNode | None:
        top = cur = ListNode()
        cry = 0
        while l1 or l2 or cry:
            s = cry 
            if l1:
                s += l1.val
                l1 = l1.next
            if l2:
                s += l2.val
                l2 = l2.next
            
            val = s %10
            cry = s // 10

            cur.next = ListNode(val)
            cur = cur.next
        
        return top.next

        