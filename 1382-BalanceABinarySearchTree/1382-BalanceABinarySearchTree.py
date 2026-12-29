# Last updated: 12/29/2026, 8:29:20 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def balanceBST(self, root: Optional[TreeNode]) -> Optional[TreeNode]:
        lst = []
        def dfs(root):
            if not root:
                return
           
            dfs(root.left)
            lst.append(root.val)
            dfs(root.right)
            
        
        dfs(root)
        def solve(i,j):
            if i > j:
                return
            md = (i+j)//2
            node = TreeNode(lst[md])
            
            node.left = solve(i,md-1)
            node.right = solve(md+1,j)
            return node

        return solve(0,len(lst)-1)