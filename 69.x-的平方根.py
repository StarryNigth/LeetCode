#
# @lc app=leetcode.cn id=69 lang=python3
#
# [69] x 的平方根
#

# @lc code=start
class Solution:
    def mySqrt(self, x: int) -> int:

        cur = x // 2 + 3

        for i in range(cur):
            if i * i > x:
                return i - 1


# @lc code=end
