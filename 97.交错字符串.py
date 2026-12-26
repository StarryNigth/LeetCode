#
# @lc app=leetcode.cn id=97 lang=python3
#
# [97] 交错字符串
#

# @lc code=start
class Solution:
    def isInterleave(self, s1: str, s2: str, s3: str) -> bool:
        # 准备dp数组

        n1, n2, n3 = len(s1), len(s2), len(s3)

        if n1 + n2 != n3:
            return False

        dp = [[0] * (n2 + 1) for _ in range(n1 + 1)]

        dp[0][0] = 1

        for i in range(n1 + 1):
            for j in range(n2 + 1):
                if i == 0 and j == 0:
                    continue
                cur = i + j - 1
                if i > 0 and s1[i - 1] == s3[cur]:
                    dp[i][j] = dp[i][j] or dp[i - 1][j]
                if j > 0 and s2[j - 1] == s3[cur]:
                    dp[i][j] = dp[i][j] or dp[i][j - 1]

        return dp[n1][n2] == 1


# @lc code=end
