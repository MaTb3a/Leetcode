# Last updated: 12/29/2026, 8:32:20 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def maxLevelSum(self, root: Optional[TreeNode]) -> int:
        q = deque()
        q.append(root)
        level,mx,ans = 1,-10000000,0

        while q:
            sz = len(q)
            sumLevel = 0
            while sz:
                cur = q.popleft()
                sumLevel+=cur.val
                if cur.left:
                    q.append(cur.left)
                if cur.right:
                    q.append(cur.right)
                sz-=1
            if sumLevel > mx:
                mx = sumLevel
                ans = level
            level+=1
        return ans
