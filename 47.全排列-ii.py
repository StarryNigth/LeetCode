#
# @lc app=leetcode.cn id=47 lang=python3
#
# [47] 全排列 II
#

# @lc code=start
class Solution:
    def permuteUnique(self, nums: list[int]) -> list[list[int]]:
        ans = []
        tmp = []

        nums.sort()

        section = [0] * len(nums)

        self.backtrack(ans, tmp, nums, section)

        return ans

    def backtrack(
        self, ans: list[list[int]], tmp: list[int], nums: list[int], section: list[int]
    ):
        if len(tmp) == len(nums):
            ans.append(tmp.copy())
            return

        for i in range(len(nums)):
            if i > 0 and nums[i] == nums[i - 1] and not section[i - 1]:
                continue
            if not section[i]:
                section[i] = 1
                tmp.append(nums[i])
                self.backtrack(ans, tmp, nums, section)
                tmp.pop()
                section[i] = 0


# @lc code=end
