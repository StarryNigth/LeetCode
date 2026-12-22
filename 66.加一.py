#
# @lc app=leetcode.cn id=66 lang=python3
#
# [66] 加一
#

# @lc code=start
class Solution:
    def plusOne(self, digits: list[int]) -> list[int]:
        # 从后向前，cur是本位和，carry是进位
        carry = 1
        for i in range(len(digits) - 1, -1, -1):
            # 计算本位
            digits[i] += carry

            # 算进位
            carry = digits[i] // 10

            # 取本位
            digits[i] %= 10

        # 如果最高位还有进位，则在前面插入1
        if carry:
            digits.insert(0, 1)
        return digits


# @lc code=end
