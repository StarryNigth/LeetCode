#
# @lc app=leetcode.cn id=93 lang=python3
#
# [93] 复原 IP 地址
#

# @lc code=start
class Solution:
    def restoreIpAddresses(self, s: str) -> list[str]:
        tmp = []
        ans = []

        self.backtrack(tmp, ans, s, 0, 0)

        return ans

    def backtrack(self, tmp: list[str], ans: list[str], s: str, index, start):
        if index == 4 and start == len(s):
            ans.append(".".join(tmp))
            return

        if index >= 4 or start >= len(s):
            return

        if s[start] == "0":
            tmp.append("0")
            self.backtrack(tmp, ans, s, index + 1, start + 1)
            tmp.pop()
            return

        for i in range(start, start + 3):
            if int(s[start : i + 1]) <= 255:
                tmp.append(s[start : i + 1])
                self.backtrack(tmp, ans, s, index + 1, i + 1)
                tmp.pop()


# @lc code=end
