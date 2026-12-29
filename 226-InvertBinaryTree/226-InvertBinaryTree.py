# Last updated: 12/29/2026, 8:55:44 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def invertTree(self, root: Optional[TreeNode]) -> Optional[TreeNode]:
        if not root:
            return None

        stk = [root]
        while stk:
            node = stk.pop()
            node.left,node.right = node.right,node.left
            if node.left:
                stk.append(node.left)
            if node.right:
                stk.append(node.right)
        return root