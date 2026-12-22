#
# @lc app=leetcode.cn id=62 lang=python3
#
# [62] 不同路径
#

# @lc code=start
class Solution:
    def uniquePaths(self, m: int, n: int) -> int:
        # 总共要走m+n-2步，从m+n-2步中选择m-1步
        ans = 1
        a , b = m + n - 2,min(m,n)
        for i in range(b - 1):
            ans = ans * (a - i) // (i + 1)

        return int(ans)
# @lc code=end

