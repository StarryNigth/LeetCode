#
# @lc app=leetcode.cn id=73 lang=python3
#
# [73] 矩阵置零
#

# @lc code=start
class Solution:
    def setZeroes(self, matrix: list[list[int]]) -> None:
        # 先得到行数和列数
        m = len(matrix)
        n = len(matrix[0])

        # 一个行列表和列列表判断哪行哪列需要被置零
        rows = [0] * m
        cols = [0] * n

        for i in range(m):
            for j in range(n):
                if matrix[i][j] == 0:
                    # 将第i行和第j列设为1
                    rows[i] = 1
                    cols[j] = 1

        for i in range(m):
            if rows[i] == 1:
                for j in range(n):
                    matrix[i][j] = 0

        for j in range(n):
            if cols[j] == 1:
                for i in range(m):
                    matrix[i][j] = 0


# @lc code=end
