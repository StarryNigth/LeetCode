#
# @lc app=leetcode.cn id=64 lang=python3
#
# [64] 最小路径和
#

# @lc code=start
class Solution:
    def minPathSum(self, grid: list[list[int]]) -> int:
        # 由于只能向右或者向下，所以到达i行j列的最小路径只能是i-1位置或者j-1位置的最小加上当前
        m = len(grid)
        n = len(grid[0])

        ans_list = [[0] * n for i in range(m)]

        # 对第0列位置进行初始化
        sum = 0
        for i in range(m):
            sum += grid[i][0]
            ans_list[i][0] = sum

        # 对第0行操作
        sum = 0
        for i in range(n):
            sum += grid[0][i]
            ans_list[0][i] = sum

        for i in range(1,m):
            for j in range(1,n):
                ans_list[i][j] = min(ans_list[i-1][j],ans_list[i][j - 1]) + grid[i][j]

        return ans_list[m-1][n-1]
# @lc code=end

