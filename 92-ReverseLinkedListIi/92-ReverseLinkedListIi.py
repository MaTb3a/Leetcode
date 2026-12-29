# Last updated: 12/29/2026, 9:02:21 PM
# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def reverseBetween(self, head: ListNode | None, left: int, right: int) -> ListNode | None:
        
        def rev(head,i):
            prev = None
            tail = None
            while head and i < right:
                tmp = ListNode(head.val,prev)
                if prev == None:
                    tail = tmp
                head = head.next
                prev = tmp
                i+=1
            tail.next = head
            return prev
        
        cur = head
        lst = None
        i = 0
        while i+1 < left:
            lst = cur
            cur = cur.next
            i+=1
        
        if lst:
            lst.next = rev(cur,i)
        else:
            return rev(cur,0)
        return head

