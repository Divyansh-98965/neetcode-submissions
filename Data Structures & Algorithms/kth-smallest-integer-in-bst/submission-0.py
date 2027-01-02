# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def kthSmallest(self, root: Optional[TreeNode], k: int) -> int:
        
        l = []

        if not root:
            return -1

        def inorder(root):
            nonlocal l
            if root is None:
                return 

            inorder(root.left)
            l.append(root.val)
            inorder(root.right)
            
        inorder(root)

        return l[k - 1] if len(l) >= k - 1 else 0