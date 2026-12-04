# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
# from collections import deque 


def invert_tr(root):
    if root is None:
        return
    temp=root.left
    root.left=root.right
    root.right=temp
    invert_tr(root.left)
    invert_tr(root.right)
    return root
# def level_tra(root):
#     ans=[]
#     q=deque([root])
#     while q:
#         de=q.popleft()
#         ans.append(de.val)
#         if de.left:
#             q.append(de.left)
#         if de.right:
#             q.append(de.right)
#     return ans
class Solution:
    def invertTree(self, root: Optional[TreeNode]) -> Optional[TreeNode]:
       return invert_tr(root)







        