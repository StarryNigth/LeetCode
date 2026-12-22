#
# @lc app=leetcode.cn id=936 lang=python3
#
# [936] 戳印序列
#

# @lc code=start
class Solution:
    def movesToStamp(self, stamp: str, target: str) -> list[int]:
        # 逆推，从target得到len（target）个？

        m, n = len(stamp), len(target)

        if m > n:
            return []

        ans = []

        temp = [0] * n

        # 每次都从target开头进行匹配

        for _ in range(10 * n):
            if all(temp):
                break

            flag = 0
            for i in range(n - m + 1):
                if all(temp[i : i + m]):
                    continue

                for j in range(m):
                    if stamp[j] != target[i + j] and not temp[i + j]:
                        break

                else:
                    flag = 1
                    ans.append(i)
                    for k in range(m):
                        temp[i + k] = 1

            if not flag:
                break

        return ans[::-1] if all(temp) else []


# @lc code=end
