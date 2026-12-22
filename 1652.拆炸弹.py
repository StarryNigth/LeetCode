#
# @lc app=leetcode.cn id=1652 lang=python3
#
# [1652] 拆炸弹
#

# @lc code=start
class Solution:
    def decrypt(self, code: List[int], k: int) -> List[int]:
        n = len(code)

        if k == 0:
            return [0] * n

        code = code * 2
        ans = []
        for i in range(n):
            if k > 0:
                ans.append(sum(code[i + 1 : i + k + 1]))
            else:
                ans.append(sum(code[i + n + k : i + n]))
        return ans


# @lc code=end
