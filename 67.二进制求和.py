#
# @lc app=leetcode.cn id=67 lang=python3
#
# [67] 二进制求和
#

# @lc code=start
class Solution:
    def addBinary(self, a: str, b: str) -> str:
        # 从后往前遍历两个字符串，进行二进制加法
        ans = ""

        i, j = len(a) - 1, len(b) - 1

        carry = 0
        while i >= 0 and j >= 0:
            # 计算本位和进位
            cur = int(a[i]) + int(b[j]) + carry
            # 计算新的进位
            carry = cur // 2
            # 计算本位
            ans += str(cur % 2)
            i -= 1
            j -= 1

        while i >= 0:
            cur = int(a[i]) + carry
            carry = cur // 2
            ans += str(cur % 2)
            i -= 1

        while j >= 0:
            cur = int(b[j]) + carry
            carry = cur // 2
            ans += str(cur % 2)
            j -= 1

        if carry:
            ans += "1"

        return ans[::-1]


# @lc code=end
