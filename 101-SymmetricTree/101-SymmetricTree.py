# Last updated: 12/29/2026, 9:01:42 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:

    def isSymmetric(self, root: Optional[TreeNode]) -> bool:
        def solve(l,r):
            if not l and not r:
                return True
            if not l or not r or (l.val != r.val):
                return False
            return solve(l.left,r.right) and solve(l.right,r.left)
        return solve(root.left,root.right)
        