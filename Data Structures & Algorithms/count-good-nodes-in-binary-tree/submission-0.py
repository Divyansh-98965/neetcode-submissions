# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

# root is always a good node 
# good node == node if path to node from root does not have a node greater than 
# i.e if the node has a children greater than it is not the good node from node 
class Solution:
    def goodNodes(self, root: TreeNode) -> int:
        if root is None: return 0
        # ans = 0
        def DFS (node, maximum_so_far): # lets just compare with child node with max so far
            if node is None:
                return 0

            good_count = 1 if node.val >= maximum_so_far else 0
            new_max = max(maximum_so_far,node.val)    

            return good_count + DFS(node.left, new_max) + DFS(node.right, new_max)

        return DFS(root,float("-inf"))


            
            
        

            