#
# @lc app=leetcode.cn id=1499 lang=python3
#
# [1499] 满足不等式的最大值
#

from collections import deque


# @lc code=start
class Solution:
    def findMaxValueOfEquation(self, points: list[list[int]], k: int) -> int:
        # 准备一个双端队列 用来存放yi - xi和xi
        ans = float("-inf")
        dq = deque()
        for x, y in points:
            while dq and x - dq[0][1] > k:
                dq.popleft()

            if dq:
                ans = max(ans, x + y + dq[0][0])

            while dq and y - x >= dq[-1][0]:
                dq.pop()

            dq.append((y - x, x))

        return ans


# @lc code=end
