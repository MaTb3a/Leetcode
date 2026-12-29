# Last updated: 12/29/2026, 8:59:28 PM
"""
# Definition for a Node.
class Node:
    def __init__(self, x: int, next: 'Node' = None, random: 'Node' = None):
        self.val = int(x)
        self.next = next
        self.random = random
"""

class Solution:
    def copyRandomList(self, head: 'Optional[Node]') -> 'Optional[Node]':
        mp = {None:None}
        cur = head
        while cur:
            mp[cur] = Node(cur.val)
            cur = cur.next
        
        cur = head

        while cur: # cur.random
            copy = mp[cur]
            copy.next = mp[cur.next]
            copy.random = mp[cur.random]
            cur = cur.next
        
        return mp[head]
    
