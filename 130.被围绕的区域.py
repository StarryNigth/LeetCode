#
# @lc app=leetcode.cn id=130 lang=python3
#
# [130] 被围绕的区域
#

# @lc code=start
class Solution:
    def solve(self, board: list[list[str]]) -> None:
        """
        Do not return anything, modify board in-place instead.
        """
        m, n = len(board), len(board[0])
        # 从边界开始填充B
        for i in range(m):
            if board[i][0] == "O":
                self.dfs(i, 0, board, m, n)
            if board[i][n - 1] == "O":
                self.dfs(i, n - 1, board, m, n)

        for j in range(1, n):
            if board[0][j] == "O":
                self.dfs(0, j, board, m, n)

            if board[m - 1][j] == "O":
                self.dfs(m - 1, j, board, m, n)

        for i in range(m):
            for j in range(n):
                if board[i][j] == "O":
                    board[i][j] = "X"

        for i in range(m):
            for j in range(n):
                if board[i][j] == "B":
                    board[i][j] = "O"

    def dfs(self, i, j, board: list[list[str]], m, n):
        if i < 0 or i == m or j < 0 or j == n or board[i][j] != "O":
            return

        board[i][j] = "B"
        self.dfs(i + 1, j, board, m, n)
        self.dfs(i - 1, j, board, m, n)
        self.dfs(i, j + 1, board, m, n)
        self.dfs(i, j - 1, board, m, n)


# @lc code=end
