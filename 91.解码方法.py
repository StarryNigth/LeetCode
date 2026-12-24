#
# @lc app=leetcode.cn id=91 lang=python3
#
# [91] 解码方法
#

# @lc code=start
class Solution:
    def numDecodings(self, s: str) -> int:
        n = len(s)

        ans = [1] + [0] * (n)

        if s[0] == "0":
            return 0

        for i in range(1, n + 1):
            # 按照当前位置解码
            if s[i - 1] != "0":
                ans[i] += ans[i - 1]

            # 按照当前和前一个位置进行解码
            if i >= 2 and s[i - 2] != "0" and int(s[i - 2 : i]) <= 26:
                ans[i] += ans[i - 2]

        return ans[n]


# @lc code=end
