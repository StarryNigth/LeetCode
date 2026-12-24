#
# @lc app=leetcode.cn id=94 lang=python3
#
# [94] 二叉树的中序遍历
#

# @lc code=start
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right


class Solution:
    def inorderTraversal(self, root: TreeNode | None) -> list[int]:

        ans = []

        self.get_inorderTraversal(root, ans)

        return ans

    def get_inorderTraversal(self, root: TreeNode | None, ans):
        if not root:
            return

        self.get_inorderTraversal(root.left, ans)

        ans.append(root.val)

        self.get_inorderTraversal(root.right, ans)


# @lc code=end
