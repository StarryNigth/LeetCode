#
# @lc app=leetcode.cn id=46 lang=python3
#
# [46] 全排列
#

# @lc code=start
class Solution:
    def permute(self, nums: list[int]) -> list[list[int]]:
        ans = []  # 最终返回的答案

        tmp = []  # 一个满足的结果

        section = [0] * len(nums)  # 已经被选择的数

        self.backtrack(nums, ans, tmp, section, len(nums))

        return ans

    def backtrack(
        self,
        nums: list[int],
        ans: list[list[int]],
        tmp: list[int],
        section: list[int],
        length: int,
    ):
        # 满足条件
        if len(tmp) == length:
            ans.append(tmp.copy())
            return

        # 由于是全排列，所以每次都要从零开始选
        for i in range(len(nums)):
            # 判断当前数有没有被选择
            if not section[i]:
                section[i] = 1
                tmp.append(nums[i])
                self.backtrack(nums, ans, tmp, section, length)
                tmp.pop()
                section[i] = 0


# @lc code=end
