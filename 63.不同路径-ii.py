#
# @lc app=leetcode.cn id=63 lang=python3
#
# [63] 不同路径 II
#

# @lc code=start
class Solution:
    def uniquePathsWithObstacles(self, obstacleGrid: list[list[int]]) -> int:
        m = len(obstacleGrid)
        n = len(obstacleGrid[0])

        ans_list = [[0] * n for i in range(m)]

        # 对每行障碍物清零
        for i in range(0,m):
            if obstacleGrid[i][0] == 0:
                ans_list[i][0] = 1
            else:
                break
        # 对每列障碍物清零
        for i in range(0,n):
            if obstacleGrid[0][i] == 0:
                ans_list[0][i] = 1
            else:
                break

        for i in range(1,len(obstacleGrid)):
            for j in range(1,len(obstacleGrid[0])):

                # 如果该位置有障碍物，直接赋值为0
                if obstacleGrid[i][j] == 1:
                    ans_list[i][j] = 0
                else:
                    ans_list[i][j] = ans_list[i - 1][j] + ans_list[i][j - 1]

        return ans_list[m - 1][n - 1]
# @lc code=end

