#
# @lc app=leetcode.cn id=96 lang=python3
#
# [96] 不同的二叉搜索树
#

# @lc code=start
class Solution:
    def numTrees(self, n: int) -> int:

        fn = [1] + [0] * n

        fn[1] = 1

        for i in range(2, n + 1):
            for j in range(1, i + 1):
                fn[i] += fn[j - 1] * fn[i - j]

        return fn[n]


# @lc code=end
