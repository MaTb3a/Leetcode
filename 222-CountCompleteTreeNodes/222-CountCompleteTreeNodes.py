# Last updated: 12/29/2026, 8:56:03 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def count(self,root):
        if not root:
            return 0
        return 1 + self.count(root.left)
    
    def countNodes(self, root: Optional[TreeNode]) -> int:
        if not root:
            return 0
        l = self.count(root.left)
        r = self.count(root.right)
        if l == r:
            return (1<<l) + self.countNodes(root.right)
        else:
            return (1<<r) + self.countNodes(root.left)
        