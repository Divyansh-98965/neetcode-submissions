# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def rightSideView(self, root: Optional[TreeNode]) -> List[int]:
        if not root:
            return []
        
        answer = []
        # level array acting as stack
        level = [root]
        # use bfs to find out the last visible node that is the 
        dummy = root
        while(level):
            # top of stack is the right visible
            answer.append(level[-1].val)
            # track variables below current level
            below = []

            for node in level:
                if node.left : below.append(node.left)
                if node.right : below.append(node.right)
            # making below level current level
            level = below

        return answer
            