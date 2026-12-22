#
# @lc app=leetcode.cn id=77 lang=python3
#
# [77] 组合
#

# @lc code=start
class Solution:
    def combine(self, n: int, k: int) -> list[list[int]]:
        ans = []
        tmp = []
        self.backtrack(ans, tmp, 1, n + 1, k)

        return ans

    def backtrack(self, ans: list[list[int]], tmp: list[int], index, n, k):
        if len(tmp) == k:
            ans.append(tmp.copy())
            return

        for i in range(index, n):
            tmp.append(i)
            self.backtrack(ans, tmp, i + 1, n, k)
            tmp.pop()


# @lc code=end
