#
# @lc app=leetcode.cn id=79 lang=python3
#
# [79] 单词搜索
#

# @lc code=start
class Solution:
    def exist(self, board: list[list[str]], word: str) -> bool:
        # 深度优先+回溯

        section = [[0] * len(board[0]) for i in range(len(board))]

        sec_len = 0

        # 轮流做第一个位置
        m, n = len(board), len(board[0])

        for i in range(m):
            for j in range(n):
                if self.backstrack(board, sec_len, word, section, m, n, i, j):
                    return True

        return False

    def backstrack(
        self,
        board: list[list[str]],
        sec_len: int,
        word: str,
        section: list[list[int]],
        m,
        n,
        i,
        j,
    ):

        if sec_len == len(word) - 1 and board[i][j] == word[sec_len]:
            return True

        # 选择当前
        if sec_len < len(word) and board[i][j] == word[sec_len]:
            sec_len += 1
            section[i][j] = 1
        else:
            return False

        # 看看右边能不能选
        if j + 1 < n and section[i][j + 1] == 0:  # noqa: SIM102
            if self.backstrack(board, sec_len, word, section, m, n, i, j + 1):
                return True

        # 选左边
        if j - 1 >= 0 and section[i][j - 1] == 0:  # noqa: SIM102
            if self.backstrack(board, sec_len, word, section, m, n, i, j - 1):
                return True

        # 选上边
        if i - 1 >= 0 and section[i - 1][j] == 0:  # noqa: SIM102
            if self.backstrack(board, sec_len, word, section, m, n, i - 1, j):
                return True

        # 选下边
        if i + 1 < m and section[i + 1][j] == 0:  # noqa: SIM102
            if self.backstrack(board, sec_len, word, section, m, n, i + 1, j):
                return True

        section[i][j] = 0

        return False


# @lc code=end
