#
# @lc app=leetcode.cn id=95 lang=python3
#
# [95] 不同的二叉搜索树 II
#

# @lc code=start
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right


class Solution:
    def generateTrees(self, n: int) -> list[TreeNode | None]:
        return self.backtrack(1, n)

    def backtrack(self, left, right):

        if left > right:
            return [None]

        ans = []
        for i in range(left, right + 1):
            for l in self.backtrack(left, i - 1):
                for r in self.backtrack(i + 1, right):
                    ans.append(TreeNode(i, l, r))

        return ans


# @lc code=end
