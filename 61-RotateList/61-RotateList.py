# Last updated: 12/29/2026, 9:04:29 PM
# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def rotateRight(self, head: Optional[ListNode], k: int) -> Optional[ListNode]:
        # k % len -> find len 
        def getLen(head):
            cnt = 0
            p = head
            while p != None:
                p = p.next
                cnt+=1
            return cnt
        n = getLen(head)
        if not n or not k:
            return head
        k%=n
        cur = head
        for i in range(n-k-1):
            cur = cur.next
        if not cur.next:
            return head
        top = cur.next
        cur.next = None
        p = top
        while p.next != None:
            p = p.next
   
        p.next = head
        return top